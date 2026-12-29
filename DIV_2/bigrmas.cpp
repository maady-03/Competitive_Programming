#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int k;
        cin>>k;
        vector<int>a(k);
        for(int i=0;i<k;i++) cin>>a[i];

        if(k==1){
            if(a[0]>2){
                cout<<"YES\n";
            }
            else{
                cout<<"NO\n";
            }
            continue;
        }

        int sum=0;
        bool ok=false;
        for(int i=0;i<k;i++){
            if(a[i]>1){
                sum+=a[i];
            }

            if(sum>2){
                ok=true;
                break;
            }
        }

        if(ok){
            cout<<"YES\n";
        }
        else{
            cout<<"NO\n";
        }
    }
}