#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n,x;
        cin>>n>>x;

        vector<ll>a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        ll small=a[0]-x;
        ll large=a[0]+x;

        ll cnt=0;
        for(int i=1;i<n;i++){
            ll s=a[i]-x;
            ll l=a[i]+x;
            if(max(small,s)<=min(large,l)){
                large=min(large,l);
                small=max(small,s);
            }
            else{
                cnt++;
                large=l;
                small=s;
            }
        }
        cout<<cnt<<"\n";
    }
}