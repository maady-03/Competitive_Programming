#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        vector<int>w(n);
        for(int i=0;i<n;i++) cin>>w[i];

        int one=0,two=0,zero=0;
        for(int i=0;i<n;i++){
            if(w[i]==0) zero++;
            if(w[i]==1) one++;
            if(w[i]==2) two++;
        }

        int chota=min(one,two);
        int ans=zero+chota + abs(two-one)/3;

        cout<<ans<<"\n";
    }
}