#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    double length = 3000;
    int cnt = 0;
    while (length >= 5)
    {
        length /= 2;
        cnt++;
    }
    cout << "需要：" << cnt << " 天时间" << endl;
    return 0;
}