#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        int mx= *max_element(a.begin(),a.end());
        vector<int>b;

        for(int i=0;i<n;i++){
            int x= mx - a[i]+1;
            b.push_back(x);
        }

        for(int i=0;i<n;i++){
            cout<<b[i]<<" ";
        }
        cout<<endl;
    }
}