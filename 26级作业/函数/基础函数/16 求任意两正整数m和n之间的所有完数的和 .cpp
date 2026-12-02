#include <bits/stdc++.h>
using namespace std;

static bool ws(int x)
{
    int sum = 0;
    for (int i = 1; i < x; i++)
    {
        if (x % i == 0) sum += i;
    }
    return sum == x;
}

signed main()
{
    int m, n; cin >> m >> n;
    int sum = 0;
    for (int i = m; i <= n; i++)
    {
        if (ws(i)) sum += i;
    }
    cout << sum << endl;
    return 0;
}