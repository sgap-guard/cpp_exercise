#include <iostream>
#include <iomanip>
using namespace std;

const double PI = 3.14;

class Dot
{
private:
    float x, y;

public:
    Dot(float x = 0, float y = 0) : x(x), y(y)
    {
        cout << "Dot constructor called" << endl;
    }

    ~Dot()
    {
        cout << "Dot destructor called" << endl;
    }

    float getX() const { return x; }
    float getY() const { return y; }
};

class Cir : public Dot
{
private:
    float r;

public:
    Cir(float x, float y, float r) : Dot(x, y), r(r)
    {
        cout << "Cir constructor called" << endl;
    }

    ~Cir()
    {
        cout << "Cir destructor called" << endl;
    }

    float getArea() const
    {
        return PI * r * r;
    }
};

int main()
{
    float x, y, r;
    cin >> x >> y >> r;
    Cir c(x, y, r);
    cout << fixed << setprecision(2) << c.getArea() << endl;
    return 0;
}