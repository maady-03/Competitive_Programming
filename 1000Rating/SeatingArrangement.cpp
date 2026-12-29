#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, x, s;
        cin >> n >> x >> s;

        string u;
        cin >> u;

        int empty = x;

        ll partial = 0;

        int amb=0;
        int cnt = 0;

        for (int i = 0; i < n; i++)
        {
            if (u[i] == 'I')
            {
                if (empty > 0)
                {
                    cnt++;
                    empty--;
                    partial += s - 1;
                }
            }
            else if (u[i] == 'A')
            {
                amb++;
                cnt++;
                if (partial > 0)
                {
                    partial--;
                }
                else if (empty>0){
                    empty--;
                    partial+=(s-1);
                    amb--;
                }
                else{
                    amb--;
                    cnt--;
                }
            }
            else
            {
                if (partial > 0)
                {
                    cnt++;
                    partial--;
                }
                else if(amb>0 && empty>0){
                    cnt++;
                    amb--;
                    partial+=(s-1);
                    empty--;
                }
            }
        }
        cout << cnt << "\n";
    }
}