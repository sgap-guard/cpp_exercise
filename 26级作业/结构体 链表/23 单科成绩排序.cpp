#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Stu
{
    string id, name;
    int score[3];
};

Stu s[105];
int n, col;

bool Cmp(const Stu& a, const Stu& b)
{
    if (a.score[col] != b.score[col])
    {
        return a.score[col] > b.score[col];
    }
    return a.id < b.id;
}

void PrintStu(const Stu& temp)
{
    cout << temp.id << " " << temp.name << " " << temp.score[0] << " " << temp.score[1] << " " << temp.score[2] << " \n";
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> s[i].id >> s[i].name >> s[i].score[0] >> s[i].score[1] >> s[i].score[2];
    }
    cin >> col;
    col--;
    sort(s + 1, s + n + 1, Cmp);
    for (int i = 1; i <= n; i++)
    {
        PrintStu(s[i]);
    }
    return 0;
}