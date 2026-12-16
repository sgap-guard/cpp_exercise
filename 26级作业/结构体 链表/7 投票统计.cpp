#include <bits/stdc++.h>
using namespace std;

struct vote
{
    char name[20];
    int count;
};

bool Vote(const vote& a, const vote& b)
{
    if (a.count != b.count)
    {
        return a.count > b.count;  // 票数不同，票数高的排前面（降序）
    }
    return strcmp(a.name, b.name) < 0;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    vote cand[105];
    for (int i = 0; i < n; i++)
    {
        cin >> cand[i].name;
        cand[i].count = 0;
    }
    int m; cin >> m;
    for (int i = 0; i < m; i++)
    {
        char voteName[20];
        cin >> voteName;
        for (int j = 0; j < n; j++)
        {
            if (strcmp(cand[j].name, voteName) == 0)
            {
                cand[j].count++;
                break;
            }
        }
    }
    sort(cand, cand + n, Vote);
    for (int i = 0; i < n; i++)
    {
        cout << cand[i].name << " " << cand[i].count << endl;
    }
    return 0;
}