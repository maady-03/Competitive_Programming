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

        ll cnt=0;
        for(int i=n-2;i>=0;i--){
            if(a[i+1]>=a[i] || a[i+1]>0 && a[i]>0){
                a[i]=a[i]+a[i+1];
            }
        }
        
        for(int i=0;i<n;i++){
            if(a[i]>0) cnt++;
        }

        cout<<cnt<<"\n";
    }
}