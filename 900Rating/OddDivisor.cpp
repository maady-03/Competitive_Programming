#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long t;
    cin >> t;
    while (t--)
    {
        unsigned long long n;
        cin >> n;
        if (n <= 1)
        {
            cout << "NO" << "\n";
            continue;
        }
        else {
            bool found=false;
            while(n%2==0){
                n/=2;
            }

            if(n==1){
                cout<<"NO"<<"\n";
            }
            else{
                cout<<"YES"<<"\n";
            }
        }
    }
}