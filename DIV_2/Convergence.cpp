#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        sort(a.begin(),a.end());

        int m=n/2;
        int median=a[m];

        int l=0,r=0;
        for(int i=0;i<m;i++){
            if(a[i]<median){
                l++;
            }
        }
        for(int i=m;i<n;i++){
            if(a[i]>median){
                r++;
            }
        }
        int ans=max(l,r);
        cout<<ans<<"\n";
    }
}