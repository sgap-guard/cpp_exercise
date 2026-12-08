#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int a, b;
    cin >> a >> b;
    int *p = &a, *q = &b;
    cout << "After sort:";
    if (*p > *q)
    {
        cout << *q << " " << *p << endl;
    }
    else
    {
        cout << *p << " " << *q << endl;
    }
    return 0;
}