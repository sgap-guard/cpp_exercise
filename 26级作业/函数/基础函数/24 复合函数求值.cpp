#include <bits/stdc++.h>
using namespace std;

static double F(double x)
{
    return abs(x - 3) + abs(x + 1);
}

static double G(double x)
{
    return x * x - 3 * x;
}

signed main()
{
    double x;
    cin >> x;
    double ans = F(G(x));
    cout << fixed << setprecision(2) << ans << endl;
    return 0;
}