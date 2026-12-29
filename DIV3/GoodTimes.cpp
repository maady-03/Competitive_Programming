#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;
    while(t--){
        ll x;
        cin>>x;
        int k = (int)to_string(x).size();

        ll num= 1;
        for(int i = 0; i < k; i++){
            num*=10;
        } 
        ll y =num + 1;
        cout <<y<<'\n';
    }
}