#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Stu
{
    int gender;
    string name;
};

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    Stu s[60];
    bool used[60];
    for (int i = 1; i <= n; i++)
    {
        cin >> s[i].gender >> s[i].name;
        used[i] = false;
    }
    for (int i = 1; i <= n; i++)
    {
        if (used[i])
            continue;
        for (int j = n; j >= 1; j--)
        {
            if (!used[j] && s[j].gender != s[i].gender)
            {
                cout << s[i].name << " " << s[j].name << endl;
                used[i] = true;
                used[j] = true;
                break;
            }
        }
    }
    return 0;
}