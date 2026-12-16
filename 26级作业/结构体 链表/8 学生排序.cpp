#include <bits/stdc++.h>
using namespace std;

struct stu
{
    int id;
    int score;
};

void PrintStu(const stu& s)
{
    cout << s.id << " " << s.score << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    stu s[15];
    for (int i = 1; i <= n; i++)
    {
        cin >> s[i].id >> s[i].score;
    }
    sort
    (
        s + 1, s + n + 1, [](const stu& a, const stu& b)
        {
            return a.score < b.score;
        }
    );
    for (int i = 1; i <= n; i++)
    {
        PrintStu(s[i]);
    }
    return 0;
}