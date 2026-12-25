#include <bits/stdc++.h>
using namespace std;

static int a[10005];
signed main()
{
    cout << "2604090112 刘佳林" << endl;
    int *p = a;
    // 因为数组本身就是指针，所以可以直接用数组名作为指针
    // 数组指向的其实是第一个元素
    cin >> p[0] >> p[1] >> p[2];
    sort(p, p + 3, greater<int>());
    cout << p[0] << "," << p[1] << "," << p[2] << endl;
    return 0;
}