#include <bits/stdc++.h>
using namespace std;

long long memo[75];
long long fib(int n)
{
    if (n == 1 || n == 2) return 1;
    if (memo[n] != 0) return memo[n];
    // 这一行是记忆化搜索的精髓，如果已经计算过，直接返回
    return memo[n] = fib(n - 1) + fib(n - 2);
}

signed main()
{
    int n;
    cin >> n;
    cout << fib(n) << endl;
    return 0;
}