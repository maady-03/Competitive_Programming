#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,k,b,s;
        cin>>n>>k>>b>>s;
        vector<ll>a;

        ll x;
        if(b*k > s){
            cout<<-1<<"\n";
            continue;
        }
        else if(b*k == s){
            x=b*k;
        }
        else{
            x=b*k + min(s-b*k,k-1); // nice thing
        }

        a.push_back(x);
        s-=x;
        for(int i=0;i<n-1;i++){
            if(s>=k){
                a.push_back(k-1);
                s-=k-1;
            }
            else if(s>0 && s<k){
                a.push_back(s);
                s=0;
            }
            else{
                a.push_back(0);
            }
        }

        if(s>0){
            cout<<-1<<"\n";
        }
        else{
            reverse(a.begin(),a.end());
            for(auto it:a){
                cout<<it<<" ";
            }
            cout<<"\n";
        }
    }
}