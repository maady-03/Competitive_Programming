#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll t; cin>>t;
    while(t--){
        ll n,p;
        cin>>n>>p;

        vector<ll> a(n), b(n);
        for(int i=0;i<n;i++) cin >> a[i];
        for(int i=0;i<n;i++) cin >> b[i];

        vector<pair<ll,ll>>c;
        for(int i=0;i<n;i++){
            c.push_back({a[i],b[i]});
        }
        sort(c.begin(), c.end(), [](pair<ll,ll> p1, pair<ll,ll> p2){
            if(p1.first != p2.first){
               return p1.first > p2.first;
            }
          return p1.second < p2.second;
        });

        ll sum=p;
        ll cnt=n-1;
        for(int i=0;i<n;i++){
            if(c[i].first>cnt) continue;
            ll x=c[i].second * c[i].first;
            ll y=c[i].first * p;
            if(y<x){
                sum+=y;
                cnt-=c[i].first;
            }
            else{
                sum+=x;
                cnt-=c[i].first;
            }

            if(cnt<=0) break;
        }

        cout<<sum<<"\n";

    }
}