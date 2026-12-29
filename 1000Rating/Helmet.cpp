#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        
        long long global_min = LLONG_MAX;
        long long sum_second = 0;
        long long min_second = LLONG_MAX;

        for(int i = 0; i < n; i++){
            int m;
            cin >> m;

            vector<long long> v(m);
            for(int j = 0; j < m; j++){
                cin >> v[j];
            }

            sort(v.begin(), v.end());

            global_min = min(global_min, v[0]);   
            sum_second += v[1];                   
            min_second = min(min_second, v[1]);   
        }

        long long ans = sum_second - min_second + global_min;

        cout << ans << "\n";
    }
}