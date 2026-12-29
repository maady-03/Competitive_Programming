#include<bits/stdc++.h>
using namespace std;

using ll=long long;

int main(){

    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll>a(n+1);
        for(int i=1;i<=n;i++) cin>>a[i];

        if(n%2!=0){
            if(a[n]!=n){
                cout<<"NO\n";
                continue;
            }
        }

        bool ok=true;

        for(int i=1;i<=n;i++){
            if(a[i]==i){
                continue;
            }
            else{
                 ok=false;
                 int j=i;
                while(j<=n/2){
                    j*=2;
                    if(a[j]==i){
                        swap(a[i],a[j]);
                        ok=true;
                        break;
                    }
                }
                if(!ok) break;
            }
        }

        if(ok) cout<<"YES\n";
        else cout<<"NO\n";
    }
}