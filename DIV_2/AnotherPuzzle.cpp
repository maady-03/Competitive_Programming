#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;
  while(t--){
    int n,c;
    cin>>n>>c;
    vector<int>a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    vector<int>b(n);
    for(int i=0;i<n;i++) cin>>b[i];

    bool ok2=true;
    int sum=0;
    for(int i=0;i<n;i++){
        if(a[i]>=b[i]){
            sum+= a[i]-b[i];
        }
        else{
            ok2=false;
            break;
        }
    }

    sort(a.begin(),a.end());
    sort(b.begin(),b.end());

    int ans=c;
    bool ok1=true;
    for(int i=0;i<n;i++){
        if(a[i]>=b[i]){
            ans+= a[i]-b[i];
        }
        else{
            ok1=false;
            break;
        }
    }

    if(ok1 && ok2){
        cout<< min(ans,sum)<<"\n";
    }
    else if(ok1){
        cout<<ans<<"\n";
    }
    else if(ok2){
        cout<<sum<<"\n";
    }
    else{
        cout<<-1<<'\n';
    }

  }
}