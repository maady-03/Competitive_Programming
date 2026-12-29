#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t; cin>>t;
    while(t--){
        ll n;
        cin>>n;

        if(n%25==0){
            cout<<0<<"\n";
            continue;
        }

        string s=to_string(n);

        reverse(s.begin(),s.end());

        ll cnt=0;
        ll extra=0;
        ll ans=INT_MAX;
        for(int i=0;i<s.size();i++){
            bool ok=false;
            if(s[i]=='5'){
                for(int j=i+1;j<s.size();j++){
                    if(s[j]=='2'||s[j]=='7'){
                        cnt+=j-i-1;

                        ans=min(ans,cnt);
                        cnt-=j-i-1;
                        ok=true;
                        cnt++;
                        break;
                    }
                }
                if(!ok){
                    cnt++;
                    ok=false;
                }
            }
            else if(s[i]=='0'){
                for(int j=i+1;j<s.size();j++){
                    if(s[j]=='0'||s[j]=='5'){
                        cnt+=j-i-1;
                        ans=min(ans,cnt);
                        cnt-=j-i-1;
                        ok=true;
                        cnt++;
                        break;
                    }
                }
                if(!ok){
                    cnt++;
                    ok=false;
                }
            }
            else{
                cnt++;
            }
        }
        cout<<ans<<"\n";
    }
}