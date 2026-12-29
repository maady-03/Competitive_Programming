#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        string s;
        cin>>s;

        ll cnt=0;
        ll ans=0;
        for(int i=0;i<n;i++){
            if(s[i]==')'){
                cnt--;
            }
            else{
                cnt++;
            }
            if(cnt<0){
                ans++;
                cnt=0;
            }
        }
        cout<<ans<<"\n";
    }
}