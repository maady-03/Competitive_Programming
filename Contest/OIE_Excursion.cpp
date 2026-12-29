#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n,m;
        cin>>n>>m;

        vector<ll>a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        ll count=1;
        bool ok=true;
        for(int i=0;i<n-1;i++){
            if(a[i]==a[i+1]){
                count++;
                if(count>=m){
                    ok=false;
                    break;
                }
            }
            else{
                count=1;
            }
        }
        if(ok) cout<<"YES\n";
        else cout<<"NO\n";
    }
}