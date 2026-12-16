#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Stu
{
    string name, id;
    int s1, s2, s3, sum;
    double avg;
};

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    Stu stu[15];
    int n; cin >> n;
    double max_avg = 0.0;
    int max_id = 0;
    for (int i = 1; i <= n; i++)
    {
        cin >> stu[i].id >> stu[i].name >> stu[i].s1 >> stu[i].s2 >> stu[i].s3;
        stu[i].sum = stu[i].s1 + stu[i].s2 + stu[i].s3;
        stu[i].avg = stu[i].sum / 3.0;
        if (stu[i].avg > max_avg)
        {
            max_avg = stu[i].avg;
            max_id = i;
        }
    }
    cout << "num:" << stu[max_id].id << ",name:" << stu[max_id].name << ",average:" << fixed << setprecision(2) << stu[max_id].avg << endl;
    return 0;
}