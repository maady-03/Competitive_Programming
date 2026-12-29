#include<bits/stdc++.h>
using namespace std;

using ll=long long;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n,x,y;
        cin>>n>>x>>y;

        vector<ll>a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        ll credit=0;
        for(int i=0;i<n;i++){
            ll paise =(a[i]/x) *y;
            credit += paise;
        }

        ll ans=LLONG_MIN;
        for(int i=0;i<n;i++){
            ll hatao=(a[i]/x)*y;
            ans=max(ans,a[i]+credit-hatao);
        }

        cout<<ans<<"\n";
    }
}