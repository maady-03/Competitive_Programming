#include<bits/stdc++.h>
using namespace std;
using ll=long long;

ll solve(ll n,ll k,vector<ll>&a){
    ll cnt=LLONG_MAX;
    ll even=0;
    for(int i=0;i<n;i++){
        if(a[i]%2==0) even++;
        if(a[i]%k==0){
            return 0;
        }
        else{
            cnt=min(cnt,k-(a[i]) %k);
        }
    }

    if(k==4){
        if(even>=2) return 0;
        else if(even==1) return min(cnt,1LL);
        else return min(cnt,2LL); 
    }
    return cnt;
}

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n,k;
        cin>>n>>k;
        vector<ll>a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        ll ans=solve(n,k,a);
        cout<<ans<<"\n";
    }
}