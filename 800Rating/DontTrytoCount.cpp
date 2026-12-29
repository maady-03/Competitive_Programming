#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;

        string x;
        cin >> x;

        string s;
        cin >> s;

        int length = s.size();
        int count = 0;
        bool found = false;

        for (int i = 0; i < length; i++)
        {
            if (x.find(s) != string::npos)
            {
                found = true;
                break;
            }
            if ((x+x).size() > 1000000)
                break;

            x += x;
            count++;
            if(count>5) break;
        }

        if (found == false)
        {
            cout << -1 << endl;
        }
        else
        {
            cout << count << endl;
        }
    }
    return 0;
}