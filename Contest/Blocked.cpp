#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;

        vector<ll>a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        sort(a.rbegin(),a.rend());

        map<ll,ll>mp;
        bool flag=true;
        for(int i=0;i<n;i++){
            mp[a[i]]++;
            if(mp[a[i]]>1){
                flag=false;
                break;
            }
        }

        if(!flag) cout<<-1<<'\n';
        else{
            for(auto it:a){
                cout<<it<<" ";
            }
            cout<<"\n";
        }
    }
}