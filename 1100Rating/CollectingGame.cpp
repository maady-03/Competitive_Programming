#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll>a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        vector<pair<ll,ll>>v;
        for(int i=0;i<n;i++){
            v.push_back({a[i],i});
        }

        sort(v.begin(),v.end());

        vector<ll>prefix(n);
        prefix[0]=v[0].first;
        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]+v[i].first;
        }

        vector<ll>ans(n);
        ans[n-1]=n-1; // kyunki ek an ek element jo ki bada wala hoga vo pkka hi last tk jayega hi summation hoke pura
        for(int i=n-2;i>=0;i--){
            if(prefix[i]>=v[i+1].first){
                ans[i]=ans[i+1];
            }
            else{
                ans[i]=i;
            }
        }

        vector<ll>x(n);
        for(int i=0;i<n;i++){
            x[v[i].second]=ans[i];
        }

        for(auto it: x){
            cout<<it<<" ";
        }
        cout<<"\n";
    }
}