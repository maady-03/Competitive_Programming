#include<bits/stdc++.h>
using namespace std;
using ll= long long;

int main(){
    int t; cin>>t;
    while(t--){
        ll n,a,b;
        cin>>n>>a>>b;

        if(n<=3){
            ll s1= n*a;
            cout<<(min(s1,b))<<"\n";
            continue;
        }

        ll s= n*a;
        ll s2;
        if(n%3==0){
             s2= n/3 *b;
        }
        else{
            s2 = (n/3 + 1)*b;
        }

        ll sum=min(s,s2);
        
        ll mix= (n-((n/3)*3))*a + (n/3)*b;
        
        ll ans=min(sum,mix);
        cout<<ans<<"\n";

    }
    return 0;
}