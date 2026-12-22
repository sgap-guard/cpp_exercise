#include <bits/stdc++.h>
using namespace std;
#define int long long

static int score[200], credit[200];
static double point[200];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    if (n <= 0)
    {
        cout << "input error" << endl;
        return 0;
    }
    for (int i = 1; i <= n; i++)
    {
        cin >> score[i] >> credit[i];
        if (score[i] < 0 || score[i] > 100)
        {
            cout << "grad error" << endl;
            return 0;
        }
        if (credit[i] < 1 || credit[i] > 5)
        {
            cout << "credit error" << endl;
            return 0;
        }
        if (score[i] < 60)
        {
            point[i] = 0.0;
        }
        else
        {
            point[i] = score[i] / 10.0 - 5.0;
        }
    }
    double sum_point_credit = 0.0;
    double sum_credit = 0.0;
    for (int i = 1; i <= n; i++)
    {
        sum_point_credit += point[i] * credit[i];
        sum_credit += credit[i];
    }
    double gpa = sum_point_credit / sum_credit;
    cout << "GPA is " << fixed << setprecision(2) << gpa << endl;
    return 0;
}