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

static bool isHWS(int x)
{
    string s = to_string(x);
    string t = s;
    reverse(t.begin(), t.end());
    return s == t;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int cnt = 0;
    int n; cin >> n;
    for (int i = 11; i < n; i++)
    {
        if (isPrime(i) && isHWS(i)) cnt++;
    }
    cout << cnt << endl;
    return 0;
}