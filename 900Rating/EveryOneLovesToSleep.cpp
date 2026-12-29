#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,h,m;
        cin>>n>>h>>m;

        vector<int> hours(n);
        vector<int> minutes(n);

        for(int i=0;i<n;i++){
            cin>>hours[i]>>minutes[i];
        }

        int tame=INT_MAX;
        for(int i=0;i<n;i++){
            int total_min = hours[i]*60 +minutes[i];
            int bed_time= h*60 +m;
            int ans;

            if(hours[i]==h && minutes[i]==m){
                tame=0;
                break;
            }

            if(total_min<bed_time){
                int one_day = 24*60;
                 ans= (one_day - bed_time) + total_min;
            }
            else{
                 ans=total_min-bed_time;
            }
            tame=min(tame,ans);
        }
            int res_h = tame/60;
            int res_m = tame%60;
            cout<<res_h<<" "<<res_m<<"\n";
    }
}