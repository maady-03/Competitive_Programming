#include<bits/stdc++.h>
using namespace std;

using ll = long long;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        vector<ll> p(n), a(n);
        for(int i=0;i<n;i++) cin >> p[i];
        for(int i=0;i<n;i++) cin >> a[i];

        bool flag = true;

        for(int i=0;i<n;){
            int j = i;
            while(j<n && a[j]==a[i]) j++;

            bool ok = false;
            for(int k=i;k<j;k++){
                if(p[k]==a[i]){
                    ok = true;
                    break;
                }
            }
            if(!ok){
                flag = false;
                break;
            }
            i = j;
        }
        cout << (flag ? "YES\n" : "NO\n");
    }
}