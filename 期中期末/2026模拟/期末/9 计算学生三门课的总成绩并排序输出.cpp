#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Stu
{
    string id;
    double a, b, c, sum;
};

void Print(const Stu& stu)
{
    cout << stu.id << " " << fixed << setprecision(1) << 1.0 * (stu.a + stu.b + stu.c) << endl;
}

bool cmp(const Stu& s1, const Stu& s2)
{
    return s1.sum > s2.sum;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    Stu s[100];
    int n; cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> s[i].id >> s[i].a >> s[i].b >> s[i].c;
        s[i].sum = s[i].a + s[i].b + s[i].c;
    }
    sort(s, s + n, cmp);
    for (int i = 0; i < n; i++)
    {
        Print(s[i]);
    }
    return 0;
}