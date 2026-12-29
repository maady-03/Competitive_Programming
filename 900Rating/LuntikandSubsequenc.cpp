#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long>a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        long long result=0;
        long long zero=0,one=0;
        for(int i=0;i<n;i++){
            if(a[i]==0) zero++;
            if(a[i]==1) one++;
        }

       result=pow(2,zero)*one;
        cout<<result<<"\n";


    }
}