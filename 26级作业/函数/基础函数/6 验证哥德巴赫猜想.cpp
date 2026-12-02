#include <bits/stdc++.h>
using namespace std;
#define int long long

static bool isPrime(int x)
{
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++)
        if (x % i == 0) return false;
    return true;
}

signed main()
{
    int n; cin >> n;
    for (int p = 2; p <= n / 2; p++)
    {
        if (isPrime(p) && isPrime(n - p))
        {
            cout << n << " = " << p << " + " << n - p << endl;
            return 0;
        }
    }
    return 0;
}