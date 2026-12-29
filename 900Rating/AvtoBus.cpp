#include<bits/stdc++.h>
using namespace std;
using ll=long long;

ll maxi(ll n){
    if(n%4==0) return n/4;

    ll rem = n%4;

    ll ans = n/4 + rem/6;
    return ans;

}

ll mini(ll n){
    if(n%6==0) return n/6;

    ll rem=n%6;

    if(rem==2) return n/6 +1;

    ll ans= n/6 + rem/4;
    return ans;
}

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        
        if(n%2!=0 || n<4){
            cout<<-1<<"\n";
            continue;
        }

        ll bada = maxi(n);
        ll chota = mini(n);

        cout<<chota<<" "<<bada<<"\n";
    }
}