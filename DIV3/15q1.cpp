#include<bits/stdc++.h>
using namespace std;

using ll = long long;

int main(){
    int t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;

        bool ok = false;

        for(int i=0;i<n;i++){
            ll x;
            cin >> x;
            if(x == 67) ok = true;
        }

        if(ok) cout << "YES\n";
        else cout << "NO\n";
    }
}