#include <bits/stdc++.h>
using namespace std;

class Point_1D
{
protected:
    double x; // 1D 点的x坐标
public:
    Point_1D(double p = 0.0) : x(p) {}
    double distance()
    {
        return sqrt(x * x);
    }
};

class Point_2D : public Point_1D
{
protected:
    double y; // 2D平面上点的y坐标
public:
    Point_2D(double p1 = 0.0, double p2 = 0.0) : Point_1D(p1), y(p2) {}
    double distance()
    {
        return sqrt(x * x + y * y);
    }
};

class Point_3D : public Point_2D
{
protected:
    double z; // 3D立体空间中点的z坐标
public:
    Point_3D(float p1 = 0.0, float p2 = 0.0, float p3 = 0.0) : Point_2D(p1, p2), z(p3) {}
    double distance()
    {
        return sqrt(x * x + y * y + z * z);
    }
};

signed main()
{
    int type;
    while (cin >> type && type != 0)
    {
        if (type == 1)
        {
            double x; cin >> x;
            Point_1D p1(x);
            cout << "Distance from Point " << x << " to original point is " << p1.distance() << endl;
        }
        else if (type == 2)
        {
            double x, y; cin >> x >> y;
            Point_2D p2(x, y);
            cout << "Distance from Point(" << x << "," << y << ") to original point is " << p2.distance() << endl;
        }
        else if (type == 3)
        {
            double x, y, z; cin >> x >> y >> z;
            Point_3D p3(x, y, z);
            cout << "Distance from Point(" << x << "," << y << "," << z << ") to original point is " << p3.distance() << endl;
        }
    }
    return 0;
}