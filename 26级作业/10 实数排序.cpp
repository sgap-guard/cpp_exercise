#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n; cin >> n;
    double arr[10];
    for (int i = 0; i < n; i++)
        cin >> *(arr + i);
    sort(arr, arr + n, greater<double>());
    for (int i = 0; i < n; i++)
    {
        cout << fixed << setprecision(2) << *(arr + i);
        if (i < n - 1) cout << " ";
    }
    cout << endl;
    return 0;
}
