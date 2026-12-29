#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;

        if(n==1){
            cout<<1<<"\n";
            continue;
        }

        bool found=0;
        int count=1;
        for(int i=1;i<n;i++){
            if(s[i]!=s[i-1]){
                count++;
            }
            else{
                found=1;
            }
        }

        if(s[0]==s[n-1]){
            cout<<count<<"\n";
            continue;
        }
        if(found==1){
            cout<<count+1<<"\n";
        }
        else{
            cout<<count<<"\n";
        }
    }
}