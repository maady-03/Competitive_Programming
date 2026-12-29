#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int n; cin>>n;
    while(n--){
        string s,t;
        cin>>s>>t;

        string x;

        int r=s.size();
        int m=t.size();

        bool ok=true;

        int i=m-1;
        int j=r-1;

        while(j>=0 && i>=0){
            if(s[j]==t[i]){
                for(int k=0;k<x.size();k++){
                    if(t[i]==x[k]){
                        ok =false;
                        break;
                    }
                }
                if(!ok) break;
                j--;
                i--;
            }
            else{
                x.push_back(s[j]);
                j--;
            }
        }

        if(i>=0) ok=false;

        if(ok) cout<<"YES\n";
        else cout<<"NO\n";
    }
}