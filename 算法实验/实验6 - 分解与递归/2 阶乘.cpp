#include <bits/stdc++.h>
using namespace std;

static long long fact(int n)
{
    if (n == 0) return 1;
    return n * fact(n - 1);
}

signed main()
{
    int n;
    while (cin >> n)
    {
        cout << fact(n) << endl;
    }
    return 0;
}