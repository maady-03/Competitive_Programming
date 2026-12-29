#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t; cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        bool ok=false;

        for(int j=1;j<n-1;j++){
            int l=-1;
            int r=-1;

            for(int i=0;i<j;i++){
                if(a[i]<a[j]){
                    l=i;
                    break;
                }
            }

            for(int k=j+1;k<n;k++){
                if(a[k]<a[j]){
                    r=k;
                    break;
                }
            }

            if(r!=-1 && l!=-1){
                cout<<"YES\n";
                cout<<l+1<<" "<<j+1<<" "<<r+1<<"\n";
                ok=true;
                break;
            }
        }
        if(!ok){
            cout<<"NO\n";
        }
    }
}