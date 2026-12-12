#include <bits/stdc++.h>
using namespace std;

struct stu
{
    char name[20];
    int score[3];
};

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    stu a[30];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].name >> a[i].score[0] >> a[i].score[1] >> a[i].score[2];
    }
    string findName;
    cin >> findName;
    bool found = false;
    for (int i = 0; i < n; i++)
    {
        if (findName == a[i].name)
        {
            cout << a[i].name << ": " << a[i].score[0] << " " << a[i].score[1] << " " << a[i].score[2] << endl;
            found = true; break;
        }
    }
    if (!found)
    {
        cout << "Null" << endl;
    }
    return 0;
}