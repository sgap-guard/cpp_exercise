#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Stu
{
    string id, name;
    int score[3];
};
Stu s[105];
int n;

void PrintStu(const Stu& temp)
{
    cout << temp.id << " " << temp.name << " " << temp.score[0] << " " << temp.score[1] << " " << temp.score[2] << "\n";
}

void DeleteStu(const string& num)
{
    int pos = -1;
    for (int i = 1; i <= n; i++)
    {
        if (s[i].id == num)
        {
            pos = i;
            break;
        }
    }
    if (pos == -1)
    {
        cout << "error!" << endl;
        return;
    }
    for (int i = pos; i < n; i++)
    {
        s[i] = s[i + 1];
    }
    n--;
    for (int i = 1; i <= n; i++)
    {
        PrintStu(s[i]);
    }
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
    string num; cin >> num;
    DeleteStu(num);
    return 0;
}