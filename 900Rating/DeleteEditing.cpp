#include<bits/stdc++.h>
using namespace std;

using ll=long long;

int main(){
    int n;
    cin>>n;
    while(n--){
        string s,t;
        cin>>s>>t;
        unordered_map<char,int>freq1;
        for(int i=0;i<s.size();i++){
            freq1[s[i]]++;
        }

        unordered_map<char,int>freq2;
        for(int i=0;i<t.size();i++){
            freq2[t[i]]++;
        }

        
    }
}