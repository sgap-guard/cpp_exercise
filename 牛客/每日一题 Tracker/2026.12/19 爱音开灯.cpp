#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n, x; cin >> n >> x;
    int cnt = 0;
    for (int i = 1; i * i <= x; i++)
    {
        if (x % i == 0)
        {
            if (i <= n) cnt++;
            int j = x / i;
            if (j != i && j <= n) cnt++;
        }
    }
    if (cnt % 2 == 0)
    {
        cout << "OFF" << endl;
    }
    else
    {
        cout << "ON" << endl;
    }
    return 0;
}