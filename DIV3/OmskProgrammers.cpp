#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;

    while(t--){

        ll a,b,x;
        cin>>a>>b>>x;

        ll ans=abs(a-b);

        ll cnt=0;

        while(max(a,b)>0){

            if(a==b){
                ans=min(ans,cnt);
                break;
            }
            ans=min(ans,cnt+abs(a-b));

            if(a>b){
                a/=x;
                cnt++;
            }
            else{
                b/=x;
                cnt++;
            }

            ans=min(ans,cnt+abs(a-b));
        }

        cout<<ans<<"\n";
    }
}