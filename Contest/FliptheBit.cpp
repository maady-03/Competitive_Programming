#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;

        vector<int> a(n);
        for(int i = 0; i < n; i++) cin >> a[i];

        int p;
        cin >> p;
        p--; 

        int x = a[p];

        ll l = 0,r = 0;

        if(p > 0){
            if(a[0] != x) l++;

            for(int i = 1; i < p; i++){
                int cur = (a[i] != x);
                int prev = (a[i-1] != x);

                if(cur != prev) l++;
            }
        }

        if(p < n-1){
            if(a[n-1] != x) r++;

            for(int i = n-2; i > p; i--){
                int cur = (a[i] != x);
                int next = (a[i+1] != x);

                if(cur != next) r++;
            }
        }

        ll ans = max(l,r);

        if(ans % 2 != 0) ans++;

        cout << ans << "\n";
    }
}