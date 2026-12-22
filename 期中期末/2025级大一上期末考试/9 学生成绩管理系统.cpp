#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Stu
{
    string name, id;
    int math, english, total;
    char place;
};


static bool cmp(const Stu &a, const Stu &b)
{
    if (a.total != b.total)
    {
        return a.total > b.total;
    }
    else
    {
        return a.id < b.id;
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    Stu s[105];
    int n; cin >> n;
    cin.ignore();
    for (int i = 1; i <= n; i++)
    {
        getline(cin, s[i].name);
        cin >> s[i].id >> s[i].math >> s[i].english >> s[i].place;
        s[i].total = s[i].math + s[i].english;
    }
    sort(s + 1, s + n + 1, cmp);
    bool found = false;
    for (int i = 1; i <= n; i++)
    {
        if (s[i].place == 'N')
        {
            found = true;
            cout << s[i].name << " " << s[i].id << " " << s[i].total << endl;
        }
    }
    if (!found)
    {
        cout << "None" << endl;
    }
    return 0;
}