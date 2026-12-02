#include <bits/stdc++.h>
using namespace std;

bool sxh(int n)
{
    string s = to_string(n);
    int sum = 0;
    for (char c : s)
    {
        int d = c - '0';
        sum += d * d * d;
    }
    return sum == n;
}

signed main()
{
    int n; cin >> n;
    for (int i = 1; i <= n; i++)
    {
        int l, r; cin >> l >> r;
        bool found = false;
        for (int j = l; j <= r; j++)
        {
            if (sxh(j))
            {
                if (found) cout << " ";
                cout << j;
                found = true;
            }
        }
        if (!found) cout << "no";
        cout << endl;
    }
    return 0;
}