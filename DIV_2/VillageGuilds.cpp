#include<bits/stdc++.h>
using namespace std;
using ll =long long;

int main() {
    int t;
    cin>>t;

    while(t--){
        ll n;
        cin>>n;

        ll num=n;
        int cnt= 0;
        int diff=0;

        for (ll i=2;i*i <= num; i++) {
            if (num%i == 0) {
                diff++;
                while(num%i ==0) {
                    cnt++;
                    num /=i;
                }
            }
        }
        if(num>1) {
            cnt++;
            diff++;
        }
        cout<<cnt + diff - 1<<"\n";
    }
}