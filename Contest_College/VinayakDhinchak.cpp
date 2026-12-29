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

        int sum;
        int ans=-1;
        for(int i=n-1;i>=0;i--){
            bool ok=false;
            for(int j=i;j>=0;j--){
                if(a[i]==a[j] && a[i]==1){
                    sum = i + j +2;
                   ans=max(ans,sum);
                    
                }
                else if(__gcd(a[i],a[j])==1){
                    sum = i + j +2;
                    ans=max(ans,sum);

                }
            }
            if(ok) break;
        }
        cout<<ans<<"\n";
    }
}