#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int cnt = 0;
    int n; cin >> n;
    if (n == 0)
    {
        cout << 0 << endl;
        return 0;
    }
    // k = 最多能跳多少次「3阶」
    // 因为不能连续跳3阶，所以 k 个 3 之间至少需要 (k-1) 个 1 来隔开
    // 因此 k 个3 + (k-1)个1 占用的总阶数 = 3k + (k-1) = 4k - 1
    // 要求 4k - 1 <= n  ->  k <= (n+1)/4
    // 所以最大 k 就是 (n+1)/4（整数除法，自动向下取整）
    int k = (n + 1) / 4;
    // 总跳数 = 跳3阶次数 + 跳1阶次数
    // 跳1阶次数 m = n - 3*k（剩下的台阶全用1阶补齐）
    // ans = k + m = k + (n - 3k) = n - 2k
    int ans = n - 2 * k;
    cout << ans << endl;
    return 0;
}