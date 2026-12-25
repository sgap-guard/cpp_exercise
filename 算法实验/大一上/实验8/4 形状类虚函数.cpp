#include <iostream>
using namespace std;

// 1、定义 SHAPE 类
class Shape
{
private:
    double x;
    double y;
public:
    // 默认构造设置位置坐标为 (0,0)
    Shape() : x(0), y(0) {}
    // 两参数构造函数设置 x, y
    Shape(double x, double y) : x(x), y(y) {}
    // set() 函数设置 x, y 坐标
    void set(double x, double y)
    {
        this->x = x;
        this->y = y;
    }
    // area() 返回面积，为虚函数，返回 0
    virtual double area()
    {
        return 0;
    }
};
// 2、定义派生类圆类 CIRCLE
class Circle : public Shape
{
private:
    double radius;
public:
    // 默认构造函数，设置圆心半径均为 0
    Circle() : Shape(), radius(0) {}
    // 三参数构造函数初始化圆心和半径
    Circle(double x, double y, double radius) : Shape(x, y), radius(radius) {}
    // set() 设置圆心和半径
    void set(double x, double y, double radius)
    {
        Shape::set(x, y);
        this->radius = radius;
    }
    // area() 返回圆的面积，pai 取 3.14
    double area() override
    {
        return 3.14 * radius * radius;
    }
};

signed main()
{
    cout << "2604090112 刘佳林" << endl;
    Shape sp(1, 2);
    Circle c(3, 4, 5);
    Shape *p;
    Shape &sp2 = c;
    p = &sp;
    cout << p->area() << endl;
    p = &c;
    cout << p->area() << endl;
    cout << sp2.area() << endl;
    return 0;
}