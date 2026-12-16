#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Stu
{
    char num[15];
    char name[15];
    int s1, s2, s3, sum;
};

void Print(const Stu& s)
{
    cout << s.num << " " << s.name << " " << s.sum << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    Stu s[15];
    int maxx = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> s[i].num >> s[i].name >> s[i].s1 >> s[i].s2 >> s[i].s3;
        s[i].sum = s[i].s1 + s[i].s2 + s[i].s3;
        maxx = max(maxx, s[i].sum);
    }
    for (int i = 0; i < n; i++)
    {
        if (s[i].sum == maxx)
        {
            Print(s[i]);
        }
    }
    return 0;
}