#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Goods
{
    string name;
    double price;
    int gram;
};

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    Goods best;
    best.price = -DBL_MAX;
    best.gram = LLONG_MIN;
    for (int i = 0; i < n; i++)
    {
        Goods g;
        cin >> g.name >> g.price >> g.gram;
        if (g.gram > best.gram || (g.gram == best.gram && g.price > best.price))
        {
            best = g;
        }
    }
    cout << best.name << " ";
    cout << fixed << setprecision(2) << best.price << " ";
    cout << best.gram << endl;
    return 0;
}