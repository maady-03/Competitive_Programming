#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        string s;
        cin >> s;

        int ansur = 0;
        int i = 0;

        while(i < n){
            if(s[i] == '1'){
                ansur++;
                i++;
            }
            else{
                int j = i;
                while(j < n && s[j] == '0') j++;
                int lamabi = j - i;
                if(i == 0 && j == n){
                    ansur += (lamabi + 2) / 3;
                }
                else if(i == 0 || j == n){
                    ansur   += (lamabi + 1) / 3;
                }
                else{
                    ansur += lamabi / 3;
                }
                i = j;
            }
        }
        cout << ansur << "\n";
    }
}
