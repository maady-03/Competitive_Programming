#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n,m;
        cin>>n>>m;

        vector<vector<ll>>a(n,vector<ll>(m)); // taking 2d vector tha simply means 2d array
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cin>>a[i][j];
            }
        }

        string s="";

        ll count=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(a[i][j]==1 && count<m/2){
                    count++;
                    s.push_back('R');
                }
                if(a[i][j]==0){
                    s.push_back('D');
                }
            }
        }


    }
}