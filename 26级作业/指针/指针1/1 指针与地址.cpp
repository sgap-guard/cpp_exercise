#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a, b;
    cin >> a >> b;
    int *p = &a, *q = &b;
    cout << "a=" << a << ",b=" << b << endl;
    int temp = *p;
    *p = *q;
    *q = temp;
    cout << "a=" << a << ",b=" << b << endl;
    return 0;
}