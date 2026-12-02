#include <bits/stdc++.h>
using namespace std;

static bool isPrime(int x)
{
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++)
        if (x % i == 0) return false;
    return true;
}

static bool hws(int x)
{
    string s = to_string(x);
    string t = s;
    reverse(t.begin(), t.end());
    return s == t;
}

signed main()
{
    int n, k; cin >> n >> k;
    int cnt = 0, x = n;
    while (cnt < k)
    {
        if (hws(x) && isPrime(x) && isPrime(x + 2))
        {
            cout << "(" << x << "," << x + 2 << ")" << endl;
            cnt++;
        }
        x++;
    }
    return 0;
}