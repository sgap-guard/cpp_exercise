#include <bits/stdc++.h>
using namespace std;

signed main()
{
    int t; cin >> t;
    for (int i= 1; i <= t; i++)
    {
        int cnt1 = 0, cnt2 = 0;
        bool dg = false;
        bool flag = false;
        string s; cin >> s;
        for (char c : s)
        {
            if (c == 'B') cnt1++;
            else if (c == 'G') cnt2++;
            if (cnt1 == 3 || cnt2 == 3)
            {
                flag = true;
                break;
            }
            if (cnt1 > cnt2) dg = true;
            else if (cnt1 < cnt2) dg = false;
        }
            if (flag && cnt1 == 3) cout << "Yes" << endl;
            else cout << "No" << endl;
    }
    return 0;
}