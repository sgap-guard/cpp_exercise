#include <bits/stdc++.h>
using namespace std;

static int zdz(int a, int b)
{
    return a > b ? a : b;
}

signed main()
{
    int a, b;
    cin >> a >> b;
    cout << zdz(a, b) << endl;
    return 0;
}