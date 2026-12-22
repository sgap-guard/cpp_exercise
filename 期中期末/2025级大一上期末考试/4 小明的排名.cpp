#include <bits/stdc++.h>
using namespace std;
#define int long long

static int score[25];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> score[i];
    }
    int xiaoming = score[0];
    int rank = 1;
    for (int i = 0; i < n; i++)
    {
        if (score[i] > xiaoming)
        {
            rank++;
        }
    }
    cout << rank << endl;
    return 0;
}