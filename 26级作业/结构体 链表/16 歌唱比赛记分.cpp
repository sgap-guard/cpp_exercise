#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Singer
{
    int id;
    double score;
};

bool Cmp(const Singer& a, const Singer& b)
{
    return a.score > b.score;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    Singer s[15];
    for (int i = 1; i <= 10; i++)
    {
        int a[10];
        for (int j = 1; j <= 6; j++)
        {
            cin >> a[j];
        }
        sort(a + 1, a + 7);
        double sum = 0;
        for (int j = 2; j <= 5; j++)
        {
            sum += a[j];
        }
        s[i].id = i;
        s[i].score = sum / 4.0;
    }
    sort(s + 1, s + 11, Cmp);
    for (int i = 1; i <= 10; i++)
    {
        cout << "No." << s[i].id;
        if (s[i].id < 10)
        {
            cout << " ";
        }
        cout << ": " << fixed << setprecision(2) << s[i].score << endl;
    }
    return 0;
}