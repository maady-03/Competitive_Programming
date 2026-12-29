#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ll t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;

        vector<int>pref(n);
        set<char>st;
        for(int i=0;i<n;i++){
            st.insert(s[i]);
            pref[i]=st.size();
        }

        vector<int>suf(n);
        set<char>ts;
        for(int i=n-1;i>=0;i--){
            ts.insert(s[i]);
            suf[i]=ts.size();
        }

        int ans=INT_MIN;
        for(int i=n-1;i>0;i--){
            ans=max(ans,pref[i-1]+suf[i]);
        }
        cout<<ans<<"\n";
    }
}