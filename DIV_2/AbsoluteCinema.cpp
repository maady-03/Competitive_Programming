#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ll t; cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll>a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        vector<ll>b(n);
        for(int i=0;i<n;i++) cin>>b[i];

        for(int i=0;i<n;i++){
            if(a[i]>b[i]){
                swap(a[i],b[i]);
            }
        }

        ll mx=*max_element(a.begin(),a.end());
        ll sum=accumulate(b.begin(),b.end(),0LL);
        ll ans=sum+mx;
        cout<<ans<<"\n";
    }
}