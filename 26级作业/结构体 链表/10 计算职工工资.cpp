#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Staff
{
    string name;
    double salary[3], total;
};

void PrintStaff(const Staff& s)
{
    cout << s.name << " " << fixed << setprecision(2) << s.total << "\n";
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    vector<Staff> staffList;
    for (int i = 0; i < n; i++)
    {
        Staff temp;
        cin >> temp.name >> temp.salary[0] >> temp.salary[1] >> temp.salary[2];
        temp.total = temp.salary[0] + temp.salary[1] - temp.salary[2];
        staffList.push_back(temp);
    }
    for (const auto& s : staffList)
    {
        PrintStaff(s);
    }
    return 0;
}