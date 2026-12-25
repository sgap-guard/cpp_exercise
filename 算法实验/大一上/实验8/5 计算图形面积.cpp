#include <iostream>
#include <iomanip>
using namespace std;

// 抽象基类 Shape
class Shape
{
public:
    // 纯虚函数，计算面积
    virtual float area() const = 0;
    // 虚析构函数，保证通过基类指针删除派生类对象时能正确释放内存
    virtual ~Shape() {}
};
// 圆形 Circle
class Circle : public Shape
{
private:
    float r;
public:
    Circle(float r) : r(r) {}
    float area() const override
    {
        return 3.14159f * r * r;
    }
};

// 正方形 Square
class Square : public Shape
{
private:
    float side;
public:
    Square(float side) : side(side) {}
    float area() const override
    {
        return side * side;
    }
};

// 长方形 Rectangle
class Rectangle : public Shape
{
private:
    float w, h;
public:
    Rectangle(float w, float h) : w(w), h(h) {}
    float area() const override
    {
        return w * h;
    }
};

// 梯形 Trapezoid
class Trapezoid : public Shape
{
private:
    float top, bottom, h;
public:
    Trapezoid(float top, float bottom, float h) : top(top), bottom(bottom), h(h) {}
    float area() const override
    {
        return (top + bottom) * h / 2.0f;
    }
};

// 三角形 Triangle
class Triangle : public Shape
{
private:
    float base, h;
public:
    Triangle(float base, float h) : base(base), h(h) {}
    float area() const override
    {
        return base * h / 2.0f;
    }
};

signed main()
{
    cout << "2604090112 刘佳林" << endl;
    float r, side, w, h, top, bottom, th, base, bh;
    // 输入 9 个参数
    cin >> r >> side >> w >> h >> top >> bottom >> th >> base >> bh;
    // 定义基类指针数组
    Shape* shapes[5];
    // 动态生成派生类对象，并赋值给指针数组
    shapes[0] = new Circle(r);
    shapes[1] = new Square(side);
    shapes[2] = new Rectangle(w, h);
    shapes[3] = new Trapezoid(top, bottom, th);
    shapes[4] = new Triangle(base, bh);
    // 计算总面积
    float totalArea = 0.0f;
    for (int i = 0; i < 5; i++)
    {
        totalArea += shapes[i]->area();
    }
    // 输出结果，保留 3 位小数
    cout << fixed << setprecision(3) << totalArea << endl;
    // 释放内存
    for (int i = 0; i < 5; i++)
    {
        delete shapes[i];
    }
    return 0;
}