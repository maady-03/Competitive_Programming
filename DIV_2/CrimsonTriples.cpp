#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;

        ll cnt=0;
        for(ll i=1;i<=n;i++){
            ll x= n/i;
            cnt+= 1LL*x*x;
        }
        cout<<cnt<<'\n';
    }
}