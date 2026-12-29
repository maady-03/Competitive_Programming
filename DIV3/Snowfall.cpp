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

        vector<int>b,c;

        for(int i=0;i<n;i++){
            if(a[i]%2==0 || a[i]%3==0) b.push_back(a[i]);
            else c.push_back(a[i]);
        }

        for(auto it:c){
            cout<<it<<" ";
        }
        for(auto it:b){
            cout<<it<<" ";
        }
        cout<<"\n";
    }
}