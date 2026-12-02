#include <bits/stdc++.h>
using namespace std;

static void solve(int n, int k)
{
    if (n < 0)
    {
        cout << "-";
        n = -n;
    }
    if (n < k)
    {
        if (n < 10) cout << n;
        else cout << (char)(n - 10 + 'A');
        return;
    }
    solve(n / k, k);
    int r = n % k;
    if (r < 10) cout << r;
    else cout << (char)(r - 10 + 'A');
}

int main()
{
    int T; cin >> T;
    while (T--)
    {
        int n, k;
        cin >> n >> k;
        cout << n << " ";
        solve(n, k);
        cout << endl;
    }
    return 0;
}