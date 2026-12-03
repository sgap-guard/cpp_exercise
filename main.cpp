#include <bits/stdc++.h>
using namespace std;

int fun(int n)
{
    if (n == 1) return 1;
    return n + fun(n - 1);
}

signed main()
{
    int n;
    cin >> n;
    cout << fun(n) << endl;
    return 0;
}