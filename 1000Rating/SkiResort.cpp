#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll count(ll n, ll k, ll q, vector<ll> &a)
{
    vector<ll> b;
    ll cnt = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] <= q)
        {
            cnt++;
        }
        else
        {
            if (cnt > 0)
            {
                b.push_back(cnt);
            }
            cnt = 0;
        }
    }
    if (cnt > 0)
        b.push_back(cnt);

    ll sum = 0;
    for (int i = 0; i < b.size(); i++)
    {
        if (b[i] >= k)
        {
            sum += ((b[i] - k + 1) * (b[i] - k + 2)) / 2;
        }
    }
    return sum;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll n, k, q;
        cin >> n >> k >> q;
        vector<ll> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];

        ll ans = count(n, k, q, a);
        cout << ans << "\n";
    }
}