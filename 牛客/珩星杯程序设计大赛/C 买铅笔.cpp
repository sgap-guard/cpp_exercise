#include <bits/stdc++.h>
using namespace std;
#define int long long
static int c[100005], p[100005], bao[100005], sum[100005];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        cin >> c[i] >> p[i];
        bao[i] = (n + c[i] - 1) / c[i];
        sum[i] = bao[i] * p[i];
    }
    sort(sum + 1, sum + m + 1);
    cout << sum[1] << endl;
    return 0;
}