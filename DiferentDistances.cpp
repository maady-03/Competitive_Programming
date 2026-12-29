#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;

        if(n%2==0){
            for(int i=1;i<=n;i+=2){
                cout<<i<<' '<<i+1<<' '<<i<<' '<<i+1<<' ';
                cout<<i+1<<' '<<i<<' '<<i<<' '<<i+1<<' ';
            }
        }
        else{
            cout<<"3 3 2 1 1 2 1 2 2 3 1 3 ";
            for(int i=4;i<=n;i+=2){
                cout<<i<<' '<<i+1<<' '<<i<<' '<<i+1<<' ';
                cout<<i+1<<' '<<i<<' '<<i<<' '<<i+1<<' ';
            }
        }
        cout<<"\n";
    }
}