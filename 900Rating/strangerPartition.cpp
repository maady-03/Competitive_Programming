#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,x,k;
        cin>>n>>x>>k;
        if(x%k==0){
            cout<<0<<endl;
        }
        else{
            int bachhe= abs(x-k);
            int buss=x/k;
            if(buss==0){
                int ans=min(x,bachhe);
                cout<<ans<<endl;
            }
            else{
                int rem=x-(k*buss);
                int ans=min(rem,(n-rem));
                cout<<ans<<endl;
            }
        }
    }
}
