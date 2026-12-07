#include <bits/stdc++.h>
using namespace std;

int n, k;
long long nums[25];
set<long long> res;

void dfs(int index, long long cur)
// 暴力枚举
{
    if (index == n)
    {
        res.insert(cur);
        return;
    }
    // 尝试加号
    dfs(index + 1, cur + nums[index]);
    // 尝试减号
    dfs(index + 1, cur - nums[index]);
}

signed main()
{
    cin >> n >> k;

    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }
    dfs(1, nums[0]);

    for (int i = 0; i < k; i++)
    {
        long long q;
        cin >> q;
        if (res.count(q))
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }

    return 0;
}