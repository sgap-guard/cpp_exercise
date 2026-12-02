#include <bits/stdc++.h>
using namespace std;

static void mysort(int a[], int n)
{
    sort(a, a + n);
}
// 同名，参数类型不同，构成函数重载
static void mysort(double a[], int n)
{
    sort(a, a + n);
}

signed main()
{
    int n; cin >> n;
    int a[10]; double b[10];
    for (int i = 0; i < n; i++) cin >> a[i];
    mysort(a, n);
    for (int i = 0; i < n; i++) cin >> b[i];
    mysort(b, n);
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
    for (int i = 0; i < n; i++) cout << b[i] << " ";
    cout << endl;
    return 0;
}