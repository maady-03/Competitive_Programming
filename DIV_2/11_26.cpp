#include<bits/stdc++.h>
using namespace std;

using ll = long long;

int main(){
    int t;
    cin >> t;
    while(t--){
        ll x;
        cin >> x;
        ll ans = 0;

        for(int i=x;i<=x+81;i++){
            ll sum = 0;
            ll y = i;
            while(y){
                sum += y % 10;
                y/= 10;
            }
            if(i - sum == x){
                ans++;
            }
        }
        cout << ans << "\n";
    }
}