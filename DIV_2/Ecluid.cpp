#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<ll>a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        sort(a.rbegin(),a.rend());

        vector<ll>b;
        bool ok=true;

        for(int i=0;i+2<n;i++){
            if(a[i]%a[i+1]!=a[i+2]){
                ok=false;
                break;
            }
        
        }
        if(ok) cout<<a[0]<<" "<<a[1]<<"\n";
        else {
            cout<<-1<<"\n";
        }
    }
}