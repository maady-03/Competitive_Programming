#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int t;
    cin >> t;
    while (t--){
        ll n, m, a, b;
        cin>>n>>m>>a>>b;

        if(gcd(n,a)==1 && gcd(m,b)==1 && gcd(n,m)<=2)
            cout<<"YES\n";
        else
            cout<<"NO\n";
    }
}
