#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int t;
    cin >> t;

    while(t--){
        ll n, x, y, z;
        cin >> n >> x >> y >> z;

        ll a = (n + (x+y) - 1) / (x+y);

        ll p = n - (x*z);

        ll b = (p + (x + 10*y) - 1) / (x + 10*y);
        b += z;

        cout << min(a,b) << "\n";
    }
}