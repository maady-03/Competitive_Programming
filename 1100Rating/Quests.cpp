#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n,k;
        cin>>n>>k;

        vector<ll>a(n),b(n);
        for(ll i=0;i<n;i++) cin>>a[i];
        for(ll i=0;i<n;i++) cin>>b[i];

        int x=min(n,k);
        ll sum=0;
        ll ans=LLONG_MIN;
        ll b_bda=0;
        for(int i=0;i<x;i++){
            sum+=a[i];
            b_bda=max(b_bda,b[i]);
            ans=max(ans,sum+(k-(i+1))*b_bda);
        }
        cout<<ans<<"\n";
    }
}