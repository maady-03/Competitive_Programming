#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n,m;
        cin>>n>>m;
        vector<ll>a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        ll digit=0;
        vector<ll>trail(n);

        for(int i=0;i<n;i++){
            while(a[i]%10==0){
                trail[i]++;
                a[i]/=10;
                digit++;
            }

            while(a[i]>0){
                digit++;
                a[i]/=10;
            }
        }

        sort(trail.rbegin(),trail.rend());

        for(int i=0;i<n;i+=2){
            digit-=trail[i];
        }

        if(digit>m){
            cout<<"Sasha\n";
        }
        else{
            cout<<"Anna\n";
        }
    }
}