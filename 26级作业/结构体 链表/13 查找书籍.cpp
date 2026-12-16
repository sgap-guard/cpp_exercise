#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Stu
{
    string name;
    double price;
};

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
    cout << "highest price: " << fixed << setprecision(1) << s[maxx].price << ", " << s[maxx].name << endl;
    cout << "lowest price: " << fixed << setprecision(1) << s[minn].price << ", " << s[minn].name << endl;
    return 0; 
}