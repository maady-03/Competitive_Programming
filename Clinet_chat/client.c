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
            size_t len = strlen(buf);
            if (len > 0 && buf[len - 1] == '\n') buf[--len] = '\0';

            if (strcmp(buf, "exit") == 0 || strcmp(buf, "/quit") == 0)
                return 0;
            if (len == 0) continue;

            buf[len++] = '\n';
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
    const char     *host = "127.0.0.1";
    unsigned short  port = PORT;

    if (argc > 1) host = argv[1];
    if (argc > 2) port = (unsigned short)atoi(argv[2]);

    int sock = socket(AF_INET, SOCK_STREAM, 0);
    if (sock < 0) { perror("socket"); return 1; }

    struct sockaddr_in addr;
    memset(&addr, 0, sizeof addr);
    addr.sin_family = AF_INET;
    addr.sin_port   = htons(port);

    if (inet_pton(AF_INET, host, &addr.sin_addr) != 1) {
        fprintf(stderr, "inet_pton: invalid IPv4 address '%s'\n", host);
        close(sock);
        return 1;
    }

    if (connect(sock, (struct sockaddr *)&addr, sizeof addr) < 0) {
        perror("connect");
        close(sock);
        return 1;
    }

    printf("Connected to %s:%u  ('exit' to quit):\n", host, port);
    fflush(stdout);

    int rc = chat_loop(sock, "Server");
    close(sock);
    return rc;
}