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
        vector<ll>b;

        ll flip=0;
        for(int i=n-1;i>=0;i--){
            ll x=a[i];
            if(flip%2!=0){
                x=-x;
            }
            if(x>0){
                b.push_back(i+1);
                flip++;
            }
        }

        //reverse(b.begin(),b.end());
        cout<<b.size()<<"\n";
        for(auto it:b){
            cout<<it<<" ";
        }
        cout<<"\n";
    }
}