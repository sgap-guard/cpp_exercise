#include <bits/stdc++.h>
using namespace std;
#define int long long

static int score[105];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int sum = 0;
    int n; cin >> n;
    if (n <= 0 || n > 100)
    {
        cout << "No result!" << endl;
        return 0;
    }
    for (int i = 1; i <= n; i++)
    {
        cin >> score[i];
        if (score[i] < 0 || score[i] > 100)
        {
            cout << "No result!" << endl;
            return 0;
        }
        sum += score[i];
    }
    double avg = 1.0 * sum / n;
    cout << fixed << setprecision(1) << avg << endl;
    for (int i = 1; i <= n; i++)
    {
        if (score[i] >= avg)
        {
            cout << score[i] << " ";
        }
    }
    cout << endl;
    return 0;
}