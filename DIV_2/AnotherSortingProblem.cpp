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

        ll need=0;
        for(int i=0;i<n-1;i++){
            need=max(need,a[i]-a[i+1]);
        }
        if(need==0){
            cout<<"YES\n";
            continue;
        }

        int bad=0;
        bool ok=true;

        for(int i=0;i<n-1;i++){
            if(a[i+1]-a[i]>=need){
                bad=0;
            }
            else if(a[i]>a[i+1]){
                bad++;
                if(bad>1){
                    ok=false;
                    break;
                }
            }
        }
        if(ok){
            cout<<"YES\n";
        }
        else{
            cout<<"NO\n";
        }
    }
}