#include <arpa/inet.h>
#include <errno.h>
#include <netinet/in.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/select.h>
#include <sys/socket.h>
#include <unistd.h>

#ifndef MSG_NOSIGNAL
#define MSG_NOSIGNAL 0
#endif

#define PORT     8080
#define BUFSIZE  4096

/* Send the full buffer, handling short writes and EINTR.
   Returns 1 on success, 0 on failure. */
static int send_all(int fd, const char *buf, size_t len)
{
    size_t sent = 0;
    while (sent < len) {
        ssize_t n = send(fd, buf + sent, len - sent, MSG_NOSIGNAL);
        if (n < 0) {
            if (errno == EINTR) continue;
            return 0;
        }
        sent += (size_t)n;
    }
    return 1;
}

/* Full-duplex chat loop over stdin + peer socket. */
static int chat_loop(int peer, const char *peer_label)
{
    char buf[BUFSIZE];

    for (;;) {
        fd_set readfds;
        FD_ZERO(&readfds);
        FD_SET(STDIN_FILENO, &readfds);
        FD_SET(peer,         &readfds);

        int maxfd = (peer > STDIN_FILENO ? peer : STDIN_FILENO) + 1;

        int ready = select(maxfd, &readfds, NULL, NULL, NULL);
        if (ready < 0) {
            if (errno == EINTR) continue;
            perror("select");
            return 1;
        }

        /* ---- Keyboard -> network ---- */
        if (FD_ISSET(STDIN_FILENO, &readfds)) {
            if (fgets(buf, sizeof buf, stdin) == NULL) {
                printf("\n[local input closed]\n");
                return 0;
            }
            /* strip trailing newline for the exit check */
            size_t len = strlen(buf);
            if (len > 0 && buf[len - 1] == '\n') buf[--len] = '\0';

            if (strcmp(buf, "exit") == 0 || strcmp(buf, "/quit") == 0)
                return 0;
            if (len == 0) continue;

            buf[len++] = '\n';   /* restore for transmission */
            if (!send_all(peer, buf, len)) {
                perror("send");
                return 1;
            }
        }

        /* ---- Network -> screen ---- */
        if (FD_ISSET(peer, &readfds)) {
            ssize_t n;
            do {
                n = recv(peer, buf, sizeof buf, 0);
            } while (n < 0 && errno == EINTR);

            if (n == 0) {
                printf("\n[%s disconnected]\n", peer_label);
                return 0;
            }
            if (n < 0) {
                perror("recv");
                return 1;
            }

            printf("%s: ", peer_label);
            fwrite(buf, 1, (size_t)n, stdout);
            fflush(stdout);
        }
    }
}

int main(int argc, char **argv)
{
    unsigned short port = PORT;
    if (argc > 1) port = (unsigned short)atoi(argv[1]);

    int listener = socket(AF_INET, SOCK_STREAM, 0);
    if (listener < 0) { perror("socket"); return 1; }

    int opt = 1;
    if (setsockopt(listener, SOL_SOCKET, SO_REUSEADDR,
                   &opt, sizeof opt) < 0) {
        perror("setsockopt");
        close(listener);
        return 1;
    }

    struct sockaddr_in addr;
    memset(&addr, 0, sizeof addr);
    addr.sin_family      = AF_INET;
    addr.sin_addr.s_addr = htonl(INADDR_ANY);
    addr.sin_port        = htons(port);

    if (bind(listener, (struct sockaddr *)&addr, sizeof addr) < 0) {
        perror("bind");
        close(listener);
        return 1;
    }

    if (listen(listener, 4) < 0) {
        perror("listen");
        close(listener);
        return 1;
    }

    printf("Server listening on port %u ...\n", port);
    fflush(stdout);

    struct sockaddr_in peer;
    socklen_t peer_len = sizeof peer;
    int conn = accept(listener, (struct sockaddr *)&peer, &peer_len);
    if (conn < 0) {
        perror("accept");
        close(listener);
        return 1;
    }

    char ip[INET_ADDRSTRLEN] = {0};
    inet_ntop(AF_INET, &peer.sin_addr, ip, sizeof ip);
    printf("Client connected from %s:%u\n", ip, ntohs(peer.sin_port));
    printf("Type messages ('exit' to quit):\n");
    fflush(stdout);

    int rc = chat_loop(conn, "Client");

    close(conn);
    close(listener);
    return rc;
}