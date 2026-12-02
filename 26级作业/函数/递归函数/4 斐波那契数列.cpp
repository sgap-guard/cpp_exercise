#include <bits/stdc++.h>
using namespace std;

static int fib(int n)
{
    if (n == 1 || n == 2) return 1;
    return fib(n - 1) + fib(n - 2);
}

signed main()
{
    int n;
    cin >> n;
    cout << fib(n) << endl;
    return 0;
}