#include <bits/stdc++.h>
using namespace std;
#define int long long
const int M = 200000;

static int a[200005], cnt[200005];
signed main()
{
    int n; cin >> n;
    int ans = 0;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        cnt[a[i]]++;
        ans = max(ans, cnt[a[i]]);
    }
    for (int i = 1; i <= M; i++)
    {
        if (cnt[i] == 0) continue;
        for (int q = 2; i * q <= M; q++)
        {
            int cur = i, len = 1;
            
            while (cur * q <= M && cnt[cur * q] > 0)
            {
                cur *= q; len++;
            }
            ans = max(ans, len);
        }
    }
    cout << ans << endl;
    return 0;
}