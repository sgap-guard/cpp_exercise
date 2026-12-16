#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Stu
{
    string id, name;
    int score[3], sum;
};

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    Stu s[105];
    for (int i = 1; i <= n; i++)
    {
        cin >> s[i].id >> s[i].name >> s[i].score[0] >> s[i].score[1] >> s[i].score[2];
        s[i].sum = s[i].score[0] + s[i].score[1] + s[i].score[2];
    }
    int maxIdx = 1;
    for (int i = 2; i <= n; i++)
    {
        if (s[i].sum > s[maxIdx].sum)
        {
            maxIdx = i;
        }
    }
    cout << s[maxIdx].id << " " << s[maxIdx].name << " " << s[maxIdx].score[0] << " " << s[maxIdx].score[1] << " " << s[maxIdx].score[2] << endl;
    return 0;
}