#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t; cin >> t;
    while (t--)
    {
        int n; cin >> n;
        int a[1000];
        for (int i = 0; i < n; i++)
            cin >> *(a + i);
        // 用指针反转数组
        for (int i = 0; i < n / 2; i++)
        {
            int *p1 = a + i;
            int *p2 = a + n - 1 - i;

            int temp = *p1;
            *p1 = *p2;
            *p2 = temp;
        }
        // 用指针输出
        for (int i = 0; i < n; i++)
        {
            cout << *(a + i);
            if (i < n - 1) cout << " ";
        }
        cout << endl;
    }
    return 0;
}