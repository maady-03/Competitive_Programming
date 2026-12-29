#include<bits/stdc++.h>
using namespace std;

bool ok(int x,int y){
    if(x==y) return false;
    if((x==1&&y==6)||(x==6&&y==1)) return false;
    if((x==2&&y==5)||(x==5&&y==2)) return false;
    if((x==3&&y==4)||(x==4&&y==3)) return false;
    return true;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;

        vector<int>a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        int operations = 0;

        for(int i=1;i<n;i++){
            if(ok(a[i-1],a[i])) continue;

            // need to change a[i]
            for(int x=1;x<=6;x++){
                if(ok(a[i-1],x) &&
                   (i==n-1 || ok(x,a[i+1]))){
                    a[i]=x;
                    operations++;
                    break;
                }
            }
        }

        cout<<operations<<"\n";
    }
}