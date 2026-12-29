#include<bits/stdc++.h>
using namespace std;

int main(){
    long long t;
    cin>>t;
    while(t--){
        long long n,q;
        cin>>n>>q;

        vector<long long>a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        vector<long long>b(n);
        for(int i=0;i<n;i++) cin>>b[i];

        vector<long long> l(q), r(q);
        for(int i=0;i<q;i++){
            cin>>l[i]>>r[i];
        }

        a[n-1]=max(a[n-1],b[n-1]);

        for(int i=n-2;i>=0;i--){
            a[i]=max({a[i],b[i],a[i+1]});
        }

        vector<long long>prefix(n+1,0);
        for(int i=1;i<=n;i++){
            prefix[i]=prefix[i-1]+a[i-1];
        }

        for(int i=0;i<q;i++){
            cout<<prefix[r[i]]-prefix[l[i]-1]<<" ";
        }
        cout<<endl;
    }
}
