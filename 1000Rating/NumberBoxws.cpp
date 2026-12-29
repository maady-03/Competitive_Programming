#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        int a[n][m];
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cin>>a[i][j];
            }
        }
        int mn=INT_MAX;
        int cnt=0;
        int sum=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(a[i][j]<0) cnt++;
                mn=min(mn,abs(a[i][j]));
                sum+=abs(a[i][j]);
            }
        }
        if(cnt%2 ==0){
            cout<<sum<<"\n";
        }
        else{
            cout<< sum -2*abs(mn)<<"\n";
        }
    }
}