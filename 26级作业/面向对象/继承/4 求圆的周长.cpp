#include <iostream>
#include <iomanip>
using namespace std;

class Point
{
private:
    float x, y;
public:
    Point(float x = 0, float y = 0)
        : x(x), y(y)
    {
        cout << "Point constructor called" << endl;
    }

    ~Point()
    {
        cout << "Point destructor called" << endl;
    }
};

class Circle : public Point
{
private:
    float r;
public:
    Circle(float x, float y, float r)
        : Point(x, y), r(r)
    {
        cout << "Circle constructor called" << endl;
    }

    ~Circle()
    {
        cout << "Circle destructor called" << endl;
    }

    float getCircumference()
    {
        return 2 * 3.14f * r;
    }
};

int main()
{
    float x, y, r;
    cin >> x >> y >> r;
    Circle c(x, y, r);
    cout << fixed << setprecision(2) << c.getCircumference() << endl;
    return 0;
}