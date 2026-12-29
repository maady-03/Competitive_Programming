#include<bits/stdc++.h>
using namespace std;

using ll = long long;

ll match(ll n , ll d , vector<ll>&p){
    sort(p.rbegin(),p.rend());
    ll cnt=n;
    ll ans=0;
    for(int i=0;i<n;i++){
        ll x=ceil((double)d/p[i]);
        if(d%p[i]==0) x++;
        if(x<=cnt){
            ans++;
            cnt-=x;
        }
        else break;
    }
    return ans;
}

int main(){
    ll n,d;
    cin>>n>>d;
    vector<ll>p(n);
    for(int i=0;i<n;i++) cin>>p[i];
    ll ans= match(n,d,p );
    cout<<ans<<"\n";
}