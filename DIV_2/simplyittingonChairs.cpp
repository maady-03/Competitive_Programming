#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<long long>a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        long long cnt=0;

        for(int i=0;i<n;i++){
            if(a[i]<=i+1) cnt++;
        }
        cout<<cnt<<"\n";
    }
}

// is question hua ky ki 
// jo chair ko hum select krre hn ya toh vo piche h ya fir usi jagah h 
//jis karan vo aghe affect nhi kr payegi and optimal result degi.