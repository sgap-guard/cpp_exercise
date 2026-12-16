#include <bits/stdc++.h>
using namespace std;

struct STU
{
    string id;
    string name;
    int math;
    int cprogram;
};

void PrintFail(const STU& s)
{
    cout << s.id << " " << s.name << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    STU s[105];
    int failed = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> s[i].id >> s[i].name >> s[i].math >> s[i].cprogram;
        if (s[i].math < 60)
        {
            failed++;
        }
    }
    cout << failed << endl;
    for (int i = 0; i < n; i++)
    {
        if (s[i].math < 60)
        {
            PrintFail(s[i]);
        }
    }
    return 0;
}