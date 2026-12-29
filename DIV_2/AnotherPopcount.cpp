#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int t;
    cin>>t;
    while (t--) {
        ll n,k;
        cin>>n>>k;

        ll ans = 0;

        for (ll cost = 1; cost <= n; cost*=2) {
            ll lele = min(k, n/cost);
            ans+=lele;
            n -= lele*cost;
        }
        cout<<ans<<"\n";
    }
}