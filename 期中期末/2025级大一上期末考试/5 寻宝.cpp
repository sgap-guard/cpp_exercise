#include <bits/stdc++.h>
using namespace std;
#define int long long

static double Helen(double x, double y, double z)
{
    double p = (x + y + z) / 2.0;
    return sqrt(1.0 * p * (p - x) * (p - y) * (p - z));
}

static bool isTriAngle(double x, double y, double z)
{
    return (x + y > z) && (x + z > y) && (y + z > x);
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    double a, b, c; cin >> a >> b >> c;
    if (isTriAngle(a, b, c))
    {
        cout << "恭喜找到宝藏！藏宝区面积：" << fixed << setprecision(2) << Helen(a, b, c) << endl;
    }
    else
    {
        cout << "藏宝图伪造，寻宝失败！" << endl;
    }
    return 0;
}