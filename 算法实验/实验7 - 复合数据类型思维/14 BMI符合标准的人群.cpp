#include <bits/stdc++.h>
using namespace std;
#define int long long

struct stu
{
    string name;
    double height;
    double weight;
    double bmi;
};

bool cmp(stu a, stu b)
{
    return a.name < b.name;
}

double BMI(double height, double weight)
{
    return weight / (height * height);
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n;
    while (cin >> n)
    {
        vector<stu> s(n);
        int cnt = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> s[i].name >> s[i].height >> s[i].weight;
            s[i].bmi = BMI(s[i].height, s[i].weight);
            if (s[i].bmi >= 18.5 && s[i].bmi <= 23.9)
            {
                cnt++;
            }
        }
        sort(s.begin(), s.end(), cmp);
        for (int i = 0; i < n; i++)
        {
            if (s[i].bmi >= 18.5 && s[i].bmi <= 23.9)
            {
                cout << s[i].name << endl;
            }
        }
        double percent = (double)cnt / (double)n * 100.0;
        cout << fixed << setprecision(1) << percent << "%" << "\n";
    }
    return 0;
}