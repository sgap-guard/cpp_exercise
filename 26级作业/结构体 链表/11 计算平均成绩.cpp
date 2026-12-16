#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Stu
{
    string id, name;
    double score;
};

void Print(const Stu& s)
{
    cout << s.name << " " << s.id << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    Stu s[15];
    int n; cin >> n;
    double sum = 0;
    for (int i = 1; i <= n; i++)
    {
        cin >> s[i].id >> s[i].name >> s[i].score;
        sum += s[i].score;
    }   
    double avg = 1.0 * sum / n;
    cout << fixed << setprecision(2) << avg << endl;
    for (int i = 1; i <= n; i++)
    {
        if (s[i].score < avg)
        {
            Print(s[i]);
        }
    }
    return 0;
}