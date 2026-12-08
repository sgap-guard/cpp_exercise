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
    int temp = *p;
    *p = *q;
    *q = temp;
    cout << "After swap:" << a << "," << b << endl;
    return 0;
}