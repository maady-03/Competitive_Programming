#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;

        if(a==b){
            cout<<0<<" "<<0<<"\n";
            continue;
        }

        ll dif=abs(a-b);

        if(b>a){
            swap(a,b);
        }

        ll x=min(b % dif, dif- b%dif);
        cout<<dif<<" "<<x<<"\n";
    }
}
