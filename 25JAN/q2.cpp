#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long t;
    cin >> t;
    while(t--){
        long long n;
        cin >> n;

        vector<long long> a(n);
        for(int i=0; i<n; i++) cin >> a[i];

        vector<long long> b(n);
        for(int i=0; i<n; i++) cin >> b[i];

        sort(a.begin(), a.end());

        vector<long long> prefix(n, 0);
        prefix[0] = b[0];
        for(int i=1; i<n; i++){
            prefix[i] = prefix[i-1] + b[i];
        }

        long long ans = 0;
        int j = n - 1; 

        for(int i = 0; i < n; i++){
            long long x = a[i];
            long long swords = n - i;
            while(j >= 0 && prefix[j] > swords){
                j--;
            }
            if(j >= 0){
                long long count = j + 1;
                ans = max(ans, count * x);
            }
        }
        cout << ans << "\n";
    }
    return 0;
}