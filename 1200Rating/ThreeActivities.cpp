#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;

        vector<int>a(n),b(n),c(n);
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>b[i];
        for(int i=0;i<n;i++) cin>>c[i];

        vector<pair<int,int>>a_m,b_m,c_m;
        for(int i=0;i<n;i++) a_m.push_back({a[i],i});
        sort(a_m.rbegin(),a_m.rend());
        for(int i=0;i<n;i++) b_m.push_back({b[i],i});
        sort(b_m.rbegin(),b_m.rend());
        for(int i=0;i<n;i++) c_m.push_back({c[i],i});
        sort(c_m.rbegin(),c_m.rend());

        vector<int>max_a(3);
        for(int i=0;i<3;i++){
            max_a[i]=a_m[i].second;
        }

         vector<int>max_b(3);
        for(int i=0;i<3;i++){
            max_b[i]=b_m[i].second;
        }

         vector<int>max_c(3);
        for(int i=0;i<3;i++){
            max_c[i]=c_m[i].second;
        }



        int ans=0;

        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                for(int k=0;k<3;k++){
                    int x=max_a[i], y=max_b[j], z=max_c[k];

                    if((x==y)|| (y==z)|| (x==z)) continue;

                    ans=max(ans, a[x]+b[y]+c[z]);
                }
            }
        }
        cout<<ans<<"\n";
    }
}