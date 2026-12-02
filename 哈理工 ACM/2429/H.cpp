#include <bits/stdc++.h>
using namespace std;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while (t--)
    {
        string s; cin >> s;
        int b = 0, g = 0;
        bool ok = true;
        for (int i = 0; i < (int)s.size(); i++)
        {
            if (s[i] == 'B') b++;
            else g++;
            // 中途任一方已达3胜则非法（比赛应已结束）
            if (i != (int)s.size() - 1 && (b == 3 || g == 3))
            {
                ok = false;
                break;
            }
        }
        if (ok && b == 3 && g <= 2 && s.back() == 'B')
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}