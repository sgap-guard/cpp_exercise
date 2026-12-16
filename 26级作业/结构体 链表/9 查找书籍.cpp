#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Stu
{
    string name;
    double price;
};

void Print(const Stu& s)
{
    cout << fixed << setprecision(2) << s.price << ", " << s.name << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int maxx = 0, minn = 1e9;
    int maxp = 0, minp = 1e9;
    int n; cin >> n; cin.ignore();
    Stu s[20];
    for (int i = 1; i <= n; i++)
    {
        getline(cin, s[i].name);
        cin >> s[i].price;
        cin.ignore();
        if (s[i].price > maxp)
        {
            maxp = s[i].price;
            maxx = i;
        }
        if (s[i].price < minp)
        {
            minp = s[i].price;
            minn = i;
        }
    }
    Print(s[maxx]);
    Print(s[minn]);
    return 0;
}