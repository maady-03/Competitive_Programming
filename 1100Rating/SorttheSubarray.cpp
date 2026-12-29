#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ll t; cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll>a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        vector<ll>b(n);
        for(int i=0;i<n;i++) cin>>b[i];

        int i=0,j=n-1;
        int l,r;

        while(i<n){
            if(a[i]!=b[i]){
                l=i;
                break;
            }
            i++;
        }
        while(j>=0){
            if(a[j]!=b[j]){
                r=j;
                break;
            }
            j--;
        }

        for(int i=l;i>0;i--){
            if(b[i]>=b[i-1]){
                l=i-1;
            }
            else{
                break;
            }
        }

        for(int i=r;i<n-1;i++){
            if(b[i]<=b[i+1]){
                r=i+1;
            }
            else{
                break;
            }
        }

        cout<<l+1<<" "<<r+1<<"\n";
    }
}