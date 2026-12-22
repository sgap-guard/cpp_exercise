#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    string s;
    while (getline(cin, s))
    {
        int sum = 0;
        for (char c : s)
        {
            if (isdigit(c) && c != '0')
            {
                sum += c - '0';
            }
        }
        cout << sum << endl;
    }
    return 0;
}