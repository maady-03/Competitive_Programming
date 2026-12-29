import java.util.*;

public class Solution {

    static List<Integer> pr = new ArrayList<>();

    static void sieve(int n) {
        boolean[] f = new boolean[n + 1];
        Arrays.fill(f, true);
        f[0] = f[1] = false;

        for (int i = 2; i * i <= n; i++) {
            if (f[i]) {
                for (int j = i * i; j <= n; j += i) {
                    f[j] = false;
                }
            }
        }

        for (int i = 2; i <= n; i++) {
            if (f[i]) pr.add(i);
        }
    }

    static void rev(int[] a, int k) {
        int l = 0, r = k - 1;
        while (l < r) {
            int t = a[l];
            a[l] = a[r];
            a[r] = t;
            l++;
            r--;
        }
    }

    static int solve(int n, List<Integer> p) {

        sieve(n);

        int[] a = new int[n];
        for (int i = 0; i < n; i++) a[i] = p.get(i);

        int ans = 0;

        for (int cur = n; cur >= 1; cur--) {

            int pos = -1;
            for (int i = 0; i < cur; i++) {
                if (a[i] == cur) {
                    pos = i;
                    break;
                }
            }

            if (pos == cur - 1) continue;

            if (pos != 0) {
                boolean done = false;

                for (int x : pr) {
                    if (x == pos + 1) {
                        rev(a, x);
                        ans++;
                        done = true;
                        break;
                    }
                }

                if (!done) {
                    int best = -1;
                    for (int x : pr) {
                        if (x > pos + 1) break;
                        best = x;
                    }

                    if (best == -1) return -1;

                    rev(a, best);
                    ans++;

                    int newPos = best - 1;

                    for (int x : pr) {
                        if (x == newPos + 1) {
                            rev(a, x);
                            ans++;
                            done = true;
                            break;
                        }
                    }

                    if (!done) return -1;
                }
            }

            if (cur > 1) {
                boolean done = false;

                for (int x : pr) {
                    if (x == cur) {
                        rev(a, x);
                        ans++;
                        done = true;
                        break;
                    }
                }

                if (!done) {
                    int best = -1;
                    for (int x : pr) {
                        if (x > cur) break;
                        best = x;
                    }

                    if (best == -1) return -1;

                    rev(a, best);
                    ans++;

                    int rem = cur - best + 1;

                    for (int x : pr) {
                        if (x == rem) {
                            rev(a, x);
                            ans++;
                            done = true;
                            break;
                        }
                    }

                    if (!done) return -1;
                }
            }
        }

        for (int i = 0; i < n; i++) {
            if (a[i] != i + 1) return -1;
        }

        return ans;
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int n = Integer.parseInt(sc.nextLine().trim());
        List<Integer> p = new ArrayList<>();

        for (int i = 0; i < n; i++) {
            p.add(Integer.parseInt(sc.nextLine().trim()));
        }

        System.out.println(solve(n, p));
    }
}