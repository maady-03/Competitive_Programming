#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;

        long long one=0,zero=0;

        for(char x : s){
            if(x=='1') one++;
            if(x=='0') zero++;
        }

        long long count=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='0' && one>0){
                one--;
                count++;
            }
            else if(s[i]=='1' && zero>0){
                zero--;
                count++;
            }
            else break;
        }

        cout<<s.size()-count<<"\n";
    }
}