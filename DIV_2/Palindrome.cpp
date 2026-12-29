#include<bits/stdc++.h>
using namespace std;
using ll = long long;

bool isPalindrome(ll n){
    ll original = n;
    ll rev = 0;

    while(n>0){
        rev=rev*10 + n%10;
        n/=10;
    }
    return rev == original;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        bool ok=false;
        for(ll i = (n/12)*12 ;i>=0;i-=12){
            ll a=n-i;
            if(isPalindrome(a)){
                cout<<a<<" "<<i<<"\n";
                ok =true;
                break;
            }
        }
        if(!ok){
            cout<<-1<<"\n";
        }
    }
}