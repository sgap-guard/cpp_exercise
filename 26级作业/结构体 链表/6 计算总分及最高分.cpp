#include <bits/stdc++.h>
using namespace std;

struct stu
{
    int num;
    char name[10];
    int score[3];
    int sum;
};

void Print(const stu& s) 
{
    cout << s.num << " " << s.name;
    for (int i = 0; i < 3; i++)
    {
        cout << " " << s.score[i];
    }
    cout << " " << s.sum << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    stu s[15];
    int maxSum = -1;
    int totalAll = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> s[i].num >> s[i].name;
        s[i].sum = 0;
        for (int j = 0; j < 3; j++)
        {
            cin >> s[i].score[j];
            s[i].sum += s[i].score[j];
        }
        totalAll += s[i].sum;
        if (s[i].sum > maxSum)
        {
            maxSum = s[i].sum;
        }
    }
    for (int i = 0; i < n; i++)
    {
        Print(s[i]);
    }
    double avg = (double)totalAll / (n * 3);
    cout << "总平均分=" << fixed << setprecision(6) << avg << endl;
    for (int i = 0; i < n; i++)
    {
        if (s[i].sum == maxSum)
        {
            Print(s[i]);
            break;
        }
    }
    return 0;
}