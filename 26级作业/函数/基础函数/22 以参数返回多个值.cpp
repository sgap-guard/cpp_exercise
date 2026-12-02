#include <bits/stdc++.h>
using namespace std;

void getInfo(int a[], int n, int &mx, int &mn, int &cnt)
{
    mx = mn = a[0];
    double sum = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > mx) mx = a[i];
        if (a[i] < mn) mn = a[i];
        sum += a[i];
    }
    double avg = sum / n;
    cnt = 0;
    for (int i = 0; i < n; i++)
        if (a[i] > avg) cnt++;
}

signed main()
{
    int T; cin >> T;
    while (T--)
    {
        int n;
        cin >> n;
        int a[105];
        for (int i = 0; i < n; i++) cin >> a[i];
        int mx, mn, cnt;
        getInfo(a, n, mx, mn, cnt);
        cout << mx << " " << mn << " " << cnt << endl;
    }
    return 0;
}