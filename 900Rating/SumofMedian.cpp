#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long t;
    cin >> t;

    while (t--) {
        long long n, k;
        cin >> n >> k;

        long long size = n * k;
        vector<long long> a(size);

        for (int i = 0; i < size; i++)
            cin >> a[i];

        long long step = n/2 + 1;

        long long sum = 0;
        long long j = size;

        for (int cnt = 0; cnt < k; cnt++) {
            j -= step;
            sum += a[j];
        }

        cout << sum << "\n";
    }
}
