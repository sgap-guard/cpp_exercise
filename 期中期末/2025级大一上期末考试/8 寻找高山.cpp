#include <bits/stdc++.h>
using namespace std;
#define int long long

static int mountain[105][105];

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int r, c;
    cin >> r >> c;
    for (int i = 1; i <= r; i++)
    {
        for (int j = 1; j <= c; j++)
        {
            cin >> mountain[i][j];
        }
    }
    int rm = 0, cm = 0;
    for (int i = 1; i <= r; i++)
    {
        for (int j = 1; j <= c; j++)
        {
            if (mountain[i][j] > mountain[rm][cm])
            {
                rm = i;
                cm = j;
            }
        }
    }
    cout << rm << " " << cm << endl;
    return 0;
}