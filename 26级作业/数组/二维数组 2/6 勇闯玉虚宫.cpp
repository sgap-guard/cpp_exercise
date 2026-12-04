#include <bits/stdc++.h>
using namespace std;

signed main()
{
    int n; cin >> n;
    vector<vector<long long>> matrix(n + 1, vector<long long>(n + 1));
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cin >> matrix[i][j];
        }
    }
    int px, py, k;
    cin >> px >> py >> k;
    int r = k / 2;
    int r1 = max(1, px - r);
    int r2 = min(n, px + r);
    int c1 = max(1, py - r);
    int c2 = min(n, py + r);
    long long sum = 0;
    for (int i = r1; i <= r2; i++)
    {
        for (int j = c1; j <= c2; j++)
        {
            sum += matrix[i][j];
        }
    }
    cout << sum << endl;
    return 0;
}