#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int a[11];
    int *p = a;
    for (int i = 0; i < 10; i++) cin >> *(p + i);
    for (int i = 0; i < 10; i++)
    {
        cout << *(p + i) << " ";
    }
    cout << endl;
    int *l = a, *r = a + 9;
    while (l < r)
    {
        int temp = *l;
        *l = *r;
        *r = temp;
        l++; r--;
    }
    for (int i = 0; i < 10; i++)
    {
        cout << *(a + i) << " ";
    }
    cout << endl;
    return 0;
}