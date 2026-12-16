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

void AddStu(const Stu& newStu)
{
    for (int i = 1; i <= n; i++)
    {
        if (s[i].id == newStu.id)
        {
            cout << "error!" << endl;
            return;
        }
    }
    int pos = n + 1;
    for (int i = 1; i <= n; i++)
    {
        if (s[i].id > newStu.id)
        {
            pos = i;
            break;
        }
    }
    for (int i = n; i >= pos; i--)
    {
        s[i + 1] = s[i];
    }
    s[pos] = newStu;
    n++;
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
    Stu newStu;
    cin >> newStu.id >> newStu.name >> newStu.score[0] >> newStu.score[1] >> newStu.score[2];
    AddStu(newStu);
    return 0;
}