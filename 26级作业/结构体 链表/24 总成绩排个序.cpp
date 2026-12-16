#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Stu
{
    string id, name;
    int s1, s2, s3, sum;
};

void Print(const Stu& temp)
{
    cout << temp.id << " " << temp.name << " " << temp.s1 << " " << temp.s2 << " " << temp.s3 << " " << temp.s1 + temp.s2 + temp.s3 << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    Stu s[105];
    for (int i = 1; i <= n; i++)
    {
        cin >> s[i].id >> s[i].name >> s[i].s1 >> s[i].s2 >> s[i].s3;
        s[i].sum = s[i].s1 + s[i].s2 + s[i].s3;
    }
    sort
    (
        s + 1, s + n + 1, [](const Stu& a, const Stu& b)
        {
            if (a.sum != b.sum)
            {
                return a.sum > b.sum;
            }
            return a.name < b.name;
        }
    );
    for (int i = 1; i <= n; i++)
    {
        Print(s[i]);
    }
    return 0;
}