#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;
        vector<pair<ll,ll>> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i].first;
            a[i].second = i;
        }

        sort(a.rbegin(), a.rend());

        ll ans = 0;
        vector<ll> pos(n); 

        ll i = 0, j = 0;

        if(n % 2 == 0){
            while(i < n){
                ll val1 = a[i].first;
                ll val2 = a[i+1].first;

                ans += val1 * ((j+1) * 2);
                ans += val2 * ((j+1) * 2);

                pos[a[i].second] = (j+1);
                pos[a[i+1].second] = -(j+1);

                i += 2;
                j++;
            }
        }
        else{
            while(i < n-1){
                ll val1 = a[i].first;
                ll val2 = a[i+1].first;

                ans += val1 * ((j+1) * 2);
                ans += val2 * ((j+1) * 2);

                pos[a[i].second] = (j+1);
                pos[a[i+1].second] = -(j+1);

                i += 2;
                j++;
            }
            ll val = a[i].first;
            ans += val * ((j+1) * 2);

            pos[a[i].second] = (j+1);
        }
        cout << ans << "\n";
        cout << 0 << " ";
        for(int i = 0; i < n; i++){
            cout << pos[i] << " ";
        }
        cout << "\n";
    }
}