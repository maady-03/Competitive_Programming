#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t; cin>>t;
    while(t--){
        string s;
        cin>>s;

        map<char,int>m;
        for(int i=0;i<s.size();i++){
            m[s[i]]++;
        }

        int cnt=0;
        int four=0;

        for(auto it:m){
            if(it.first=='4') four+=it.second;
        }

        cnt+=four;

        int i=0,j=i+1;;

        while(i<s.size() && j<s.size()){
            if(s[i]=='4'|| s[i]=='.'){
                i++;
                continue;
            }
            if(s[j]=='4'){
                j++;
                continue;
            }
            if(s[i]=='1' && s[j]=='2'){
                cnt++;
                s[j]='.';
                i++;
                j++;
            }
            else if(s[i]=='3' && s[j]=='2'){
                cnt++;
                s[j]='.';
                i++;
                j++;
            }
            else if(s[i]=='1'|| s[i]=='3' && s[j]!='2'){
                j++;
            }
            else{
                i++;
                j++;
            }

        }
        cout<<cnt<<"\n";
    }
    return 0;
}