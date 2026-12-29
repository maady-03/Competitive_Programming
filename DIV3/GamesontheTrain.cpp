#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>h(n);
        for(int i=0;i<n;i++) cin>>h[i];

        int mn=*min_element(h.begin(),h.end());
        int mx=*max_element(h.begin(),h.end());

        mx++;

        int ans= mx-mn;
        cout<<ans<<"\n";

    }
}