#include<bits/stdc++.h>
using namespace std;
using ll=long long;


int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;

        if(is_sorted(s.begin(),s.end())){
            cout<<"NO"<<"\n";
        }
        else{
            for(int i=0;i<n-1;i++){
                if(s[i]>s[i+1]){
                    cout<<"YES"<<"\n";
                    cout<<i+1<<" "<<i+2<<"\n";
                    break;
                }
            }
        }
}