#include <bits/stdc++.h>
using namespace std;

int gys(int a, int b)
{
    if (b == 0) return a;
    return gys(b, a % b);
}

signed main()
{
    int a, b;
    cin >> a >> b;
    cout << gys(a, b) << endl;
    return 0;
}