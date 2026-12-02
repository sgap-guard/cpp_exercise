#include <bits/stdc++.h>
using namespace std;

long long f(int n)
{
    if (n == 1) return 1;
    return n * f(n - 1);
}

signed main()
{
    int n;
    while (cin >> n)
    {
        cout << f(n) << endl;
    }
    return 0;
}