#include<bits/stdc++.h>
using namespace std;
using ll=long long ;


int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll>a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        ll prefix=0;
        ll ans=LLONG_MAX;
        for(int i=0;i<n;i++){
            prefix+=a[i];
             ans=min(ans,prefix/(i+1));
            cout<<ans<<" ";
        }
        cout<<"\n";
    }
}

