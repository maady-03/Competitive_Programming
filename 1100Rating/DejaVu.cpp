#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){

    ll t;
    cin>>t;
    while(t--){
        ll n,q;
        cin>>n>>q;
        vector<ll>a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        vector<ll>x(q);
        for(int i=0;i<q;i++) cin>>x[i];

        ll c=31;
        for(int i=0;i<q;i++){
            if(x[i]>=c) continue;
            ll d = (1LL << x[i]);
            ll add = (1LL << (x[i]-1));

            for(int j=0;j<n;j++){
                if(a[j] % d == 0){
                    a[j] += add;
                }
            }
            c=x[i];
        }

        for(int i=0;i<n;i++){
            cout<<a[i]<<" ";
        }
        cout<<"\n";
    }
}