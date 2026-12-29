#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;

        vector<ll> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];

        vector<ll> pref_even, pref_odd, pref_diff;

        ll x = 0;
        for (int i = 0; i < n; i++)
        {
            if (i % 2 == 0)
            {
                x += a[i];
                pref_even.push_back(x);
            }
            else
            {
                pref_even.push_back(x);
            }
        }
        x = 0;
        for (int i = 0; i < n; i++)
        {
            if (i % 2 != 0)
            {
                x += a[i];
                pref_odd.push_back(x);
            }
            else
            {
                pref_odd.push_back(x);
            }
        }
        x = 0;

        for (int i = 0; i < n; i++)
        {
            ll diff = pref_even[i] - pref_odd[i];
            pref_diff.push_back(diff);
        }

        bool ok = false;
        map<ll, ll> m;
        for (int i = 0; i < n; i++)
        {
            m[pref_diff[i]]++;
            if (m[pref_diff[i]] > 1|| pref_diff[i]==0)
            {
                ok = true;
                break;
            }
        }

        if (ok)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}