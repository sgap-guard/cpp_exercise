#include <bits/stdc++.h>
using namespace std;
#define int long long

void Sort(int *p, int *q)
{
    if (*p > *q)
    {
        int temp = *p;
        *p = *q;
        *q = temp;
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int a, b; cin >> a >> b;
    Sort(&a, &b);
    cout << "After sort:" << a << " " << b << endl;
    return 0;
}