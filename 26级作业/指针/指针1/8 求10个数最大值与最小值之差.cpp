#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int a[15];
    for (int i = 1; i <= 10; i++) cin >> a[i];
    int *max = &a[1], *min = &a[1];
    for (int i = 2; i <= 10; i++)
    {
        if (a[i] > *max) max = &a[i];
        if (a[i] < *min) min = &a[i];
    }
    cout << "difference value = " << *max - *min << endl; 
    return 0;
}