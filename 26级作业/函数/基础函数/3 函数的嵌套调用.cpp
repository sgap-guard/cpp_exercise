#include <bits/stdc++.h>
using namespace std;

int zdz(int a, int b, int c)
{
    return max({a, b, c});
}

int zxz(int a, int b, int c)
{
    return min({a, b, c});
}

int zui(int a, int b, int c)
{
    return zdz(a, b, c) + zxz(a, b, c);
}

signed main()
{
    int a, b, c;
    cin >> a >> b >> c;
    cout << "Max+Min=" << zui(a, b, c) << endl;
    return 0;
}