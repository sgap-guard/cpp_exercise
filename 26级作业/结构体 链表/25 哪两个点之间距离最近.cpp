#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Point
{
    double x, y;
};

Point p[10005];
int n;

double Distance(const Point& a, const Point& b)
{
    return sqrt((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y));
}

void PrintPoint(const Point& temp)
{
    cout << "(" << fixed << setprecision(2) << temp.x << "," << fixed << setprecision(2) << temp.y << ")";
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> p[i].x >> p[i].y;
    }
    double minDist = 1e18;
    int id1 = -1, id2 = -1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = i + 1; j <= n; j++)
        {
            double dist = Distance(p[i], p[j]);
            if (dist < minDist)
            {
                minDist = dist;
                id1 = i;
                id2 = j;
            }
        }
    }
    Point a = p[id1];
    Point b = p[id2];
    if (a.x + a.y > b.x + b.y)
    {
        swap(a, b);
    }
    PrintPoint(a);
    cout << ",";
    PrintPoint(b);
    cout << ",miniDist=" << fixed << setprecision(3) << minDist << endl;
    return 0;
}