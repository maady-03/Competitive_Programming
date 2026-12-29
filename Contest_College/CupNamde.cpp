#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int n,a,b;
    cin>>n>>a>>b;
    int x=0;

    for(int i=n;i>1;i/=2) x++;

    int r=1;
    while(true){
        a=(a+1)/2;
        b=(b+1)/2;

        if(a==b){
            if(r==x){
                cout<<"Final!\n";
            }
            else{
                cout<<r<<"\n";
            }
            break;
        }
        r++;
    }
    
}