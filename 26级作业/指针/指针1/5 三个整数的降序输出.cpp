#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int a, b, c;
    while (cin >> a >> b >> c)
    {
        int *p = &a, *q = &b, *r = &c;
        if (*p < *q) swap(p, q);
        if (*p < *r) swap(p, r);
        if (*q < *r) swap(q, r);
        cout << *p << " " << *q << " " << *r << endl;
    }
    return 0;
}