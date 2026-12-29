#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t; cin>>t;
    while(t--){
        int n,r,b;
        cin>>n>>r>>b;
        string s;

        int x=r/(b+1);
        int e=r%(b+1);
        for(int i=1;i<=b+1;i++){
            for(int j=0;j<x;j++){
                s+='R';
            }

            if(e>0){
                s+='R';
                e--;
            }
            if(i!=b+1){
                s+='B';
            }
        }

        for(auto it:s){
            cout<<it;
        }
        cout<<"\n";
    }
}