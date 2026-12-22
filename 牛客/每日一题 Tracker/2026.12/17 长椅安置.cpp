#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n; cin >> n;
    long long C = 1, A = 1;
    for (int i = 0; i < 5; ++i)
    {
        C = C * (n - i) / (i + 1);
        A = A * (n - i);
    }
    cout << C * A << endl;
    return 0;
}