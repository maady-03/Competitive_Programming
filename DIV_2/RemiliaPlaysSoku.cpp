#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ll t; cin>>t;
    while(t--){
        ll n,x1,x2,k;
        cin>>n>>x1>>x2>>k;

        if(n==2 || n==3){
            cout<<1<<"\n";
            continue;
        }

        ll ans= min(n-abs(x1-x2),abs(x1-x2))+k;

        // if(ans>=n){
        //     cout<<abs(x1-x2)<<"\n";
        // }
        // else
        cout<<ans<<"\n";
    }
}