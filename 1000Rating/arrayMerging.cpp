#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll>a(n),b(n);
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>b[i];

        vector<ll>sub_a(2*n +1,0),sub_b(2*n +1,0);

        ll cnt=1;
        for(int i=1;i<n;i++){
            if(a[i]==a[i-1]) cnt++;
            else{
                sub_a[a[i-1]]=max(sub_a[a[i-1]],cnt);
                cnt=1;
            }
        }
        sub_a[a[n-1]]=max(sub_a[a[n-1]],cnt);

        cnt=1;

        for(int i=1;i<n;i++){
            if(b[i]==b[i-1]) cnt++;
            else{
                sub_b[b[i-1]]=max(sub_b[b[i-1]],cnt);
                cnt=1;
            }
        }
        sub_b[b[n-1]]=max(sub_b[b[n-1]],cnt);

        ll ans=-1;
        for(int i=1;i<2*n+1;i++){
            ans=max(ans,sub_a[i]+sub_b[i]);
        }
        cout<<ans<<"\n";
    }
}