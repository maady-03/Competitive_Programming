#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int t;
    cin>>t;
    while (t--) {
        int n;
        cin>>n;
        vector<ll>a(n),b(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];

        ll sum =0;
        bool ok =true;

        for (int i=0;i<n;i++) {
            sum+= b[i]-a[i];

            if(sum<0) {
                ok=false;
                break;
            }
        }
        if (ok)
            cout<<"YES\n";
        else
            cout<<"NO\n";
    }
}