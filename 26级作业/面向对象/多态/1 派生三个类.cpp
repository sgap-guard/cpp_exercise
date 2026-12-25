#include <bits/stdc++.h>
using namespace std;

// 抽象基类 Shape
class Shape
{
public:
    // 纯虚函数，使 Shape 成为抽象类
    virtual double getArea() const = 0;
    // 虚析构函数，保证多态时的内存安全
    virtual ~Shape() {}
};

// 圆形类
class Circle : public Shape
{
private:
    double radius;
public:
    Circle(double r) : radius(r) {}
    double getArea() const override
    {
        const double PI = acos(-1.0);
        return PI * radius * radius;
    }
};

// 矩形类
class Rectangle : public Shape
{
private:
    double height;
    double width;
public:
    Rectangle(double h, double w) : height(h), width(w) {}
    double getArea() const override
    {
        return height * width;
    }
};

// 三角形类
class Triangle : public Shape
{
private:
    double height;
    double base;
public:
    Triangle(double h, double b) : height(h), base(b) {}
    double getArea() const override
    {
        return 0.5 * height * base;
    }
};

signed main()
{
    double r, h1, w, h2, b;
    cin >> r >> h1 >> w >> h2 >> b;
    // 实例化三个派生类对象
    Circle circle(r);
    Rectangle rectangle(h1, w);
    Triangle triangle(h2, b);
    // 设置输出格式：固定小数点，保留两位小数
    cout << fixed << setprecision(2);
    // 调用各自的 getArea 函数输出面积
    cout << circle.getArea() << endl;
    cout << rectangle.getArea() << endl;
    cout << triangle.getArea() << endl;
    return 0;
}