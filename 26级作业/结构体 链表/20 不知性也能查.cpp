#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Stu
{
    string id, name;
    int score[3];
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
    }
    string name; cin >> name;
    bool found = false;
    for (int i = 1; i <= n; i++)
    {
        if (s[i].name.find(name) != string::npos)
        // 判断一个字符串是否包含另一个字符串，npos表示未找到，返回值为string::npos
        {
            cout << s[i].id << " " << s[i].name << " " << s[i].score[0] << " " << s[i].score[1] << " " << s[i].score[2] << endl;
            found = true;
        }
    }
    if (!found)
    {
        cout << "Not Found" << endl;
    }
    return 0;
}