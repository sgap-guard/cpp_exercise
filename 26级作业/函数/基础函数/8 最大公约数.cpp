#include <bits/stdc++.h>
using namespace std;
#define int long long

static int gys(int a, int b)
{
    if (b == 0) return a;
    return gys(b, a % b);
}

signed main()
{
    int t; cin >> t;
    while (t--)
    {
        int a, b; cin >> a >> b;
        cout << gys(a, b) << endl;
    }
    return 0;
}