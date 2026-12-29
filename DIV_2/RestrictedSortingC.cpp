#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<long long> a(n), b(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            b[i] = a[i];
        }

        sort(b.begin(), b.end());

        long long mn = 1e18, mx = -1e18;
        bool changed = false;

        for (int i = 0; i < n; i++) {
            if (a[i] != b[i]) {
                changed = true;
                mn = min(mn, a[i]);
                mx = max(mx, a[i]);
            }
        }

        if (!changed) {
            cout << -1 << "\n";
        } else {
            cout << (mx - mn + 1) << "\n";
        }
    }

    return 0;
}
