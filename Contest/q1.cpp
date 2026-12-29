#include<bits/stdc++.h>
using namespace std;    

int main(){
    long long t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<long long>a(n);
        a[n-1]=1;
        int turn=0;
        for(int i=n-1;i>0;i--){
            if(turn==0){
                a[i-1]=a[i]+i-1;
                turn=1;
                continue;
            }
            if(turn==1){
                a[i-1]=abs(a[i]-(i-1));
                turn=0;
                continue;
            }
        }

        for(int i=0;i<n;i++){
            cout<<a[i]<<" ";
        }
        cout<<"\n";
    }
}