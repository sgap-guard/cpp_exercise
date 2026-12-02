#include <bits/stdc++.h>
using namespace std;

static int sum(int n)
{
    if (n == 1) return 1;
    return n + sum(n - 1);
}

signed main()
{
    int n;
    while (cin >> n)
    {
        cout << sum(n) << endl;
    }
    return 0;
}