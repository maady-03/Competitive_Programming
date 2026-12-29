#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        sort(a.begin(), a.end());

        long long l = 0, r = 1LL * n * n;

        while (l < r)
        {
            long long mid = (l + r) / 2;

            long long sum = 0;
            long long last = 0;
            bool ok = true;

            for (int i = 0; i < n; i++)
            {
                long long x = max<long long>(a[i], last + 1);
                if (x > a[i] + mid)
                {
                    ok = false;
                    break;
                }
                sum += x - a[i];
                last = x;
            }
            if (ok && sum <= 1LL * mid * k)
            {
                r = mid;
            }
            else
            {
                l = mid + 1;
            }
        }
        cout << l << "\n";
    }
}