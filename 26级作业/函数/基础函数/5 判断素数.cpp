#include <bits/stdc++.h>
using namespace std;
#define int long long

static bool isPrime(int x)
{
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++)
    {
        if (x % i == 0) return false;
    }
    return true;
}

signed main()
{
    int x; cin >> x;
    while (x--)
    {
        int y; cin >> y;
        if (isPrime(y)) cout << "Yes" << endl;
        else cout << "No" << endl;
    }
    return 0;
}