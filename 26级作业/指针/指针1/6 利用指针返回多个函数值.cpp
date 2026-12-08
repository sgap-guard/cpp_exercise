#include <bits/stdc++.h>
using namespace std;
#define int long long

void max_min(int *arr, int n, int *max, int *min)
{
    *max = arr[0];
    *min = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > *max) *max = arr[i];
        if (arr[i] < *min) *min = arr[i];
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    int a[n + 5];
    for (int i = 0; i < n; i++) cin >> a[i];
    int max, min;
    max_min(a, n, &max, &min);
    cout << "max = " << max << endl;
    cout << "min = " << min << endl;
    return 0;
}