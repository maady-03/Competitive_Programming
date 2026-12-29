#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n, k;
        cin >> n >> k;

        string s;
        cin >> s;

        bool ok = true;

        for(int j=0;j<k;j++) {
            int ones=0;

            for(int i=j;i<n;i+=k) {
                if(s[i]=='1')
                    ones++;
            }
            if(ones%2 !=0) {
                ok = false;
                break;
            }
        }
        if(ok) cout<<"YES\n";
        else cout<<"NO\n";
    }
}