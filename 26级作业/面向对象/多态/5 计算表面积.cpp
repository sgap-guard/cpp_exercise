#include <bits/stdc++.h>
using namespace std;

// 抽象基类 Container
class Container
{
protected:
    static double pi;
public:
    // 纯虚函数，计算对象的表面积
    virtual double area() = 0;
    // 纯虚函数，计算对象的体积
    virtual double volume() = 0;
    // 静态成员函数，计算所有对象的面积之和
    static double sumofarea(Container *c[], int n)
    {
        double sum = 0.0;
        for (int i = 0; i < n; i++)
        {
            sum += c[i]->area();
        }
        return sum;
    }
    // 静态成员函数，计算所有对象的体积之和
    static double sumofvolume(Container *c[], int n)
    {
        double sum = 0.0;
        for (int i = 0; i < n; i++)
        {
            sum += c[i]->volume();
        }
        return sum;
    }
    // 虚析构函数，保证多态 delete 时的内存安全
    virtual ~Container() {}
};
// 静态成员初始化
double Container::pi = 3.1415926;
// 派生类 Cube (立方体)
class Cube : public Container
{
private:
    double edge;
public:
    Cube(double e) : edge(e) {}
    double area() override
    {
        return 6.0 * edge * edge;
    }
    double volume() override
    {
        return edge * edge * edge;
    }
};

// 派生类 Cylinder (圆柱体)
class Cylinder : public Container
{
private:
    double radius;
    double height;
public:
    Cylinder(double r, double h) : radius(r), height(h) {}
    double area() override
    {
        // 表面积 = 2 * 底面积 + 侧面积
        return 2.0 * pi * radius * radius + 2.0 * pi * radius * height;
    }
    double volume() override
    {
        // 体积 = 底面积 * 高
        return pi * radius * radius * height;
    }
};

signed main()
{
    int n;
    cin >> n;

    // 定义基类指针数组
    Container *pv[100]; 
    string type;
    for (int i = 0; i < n; i++)
    {
        cin >> type;
        if (type == "cube")
        {
            double e;
            cin >> e;
            pv[i] = new Cube(e);
        }
        else if (type == "cylinder")
        {
            double r, h;
            cin >> r >> h;
            pv[i] = new Cylinder(r, h);
        }
    }
    // 设置输出格式：固定小数点，保留两位小数
    cout << fixed << setprecision(2);
    // 调用静态函数计算并输出总面积和总体积
    cout << Container::sumofarea(pv, n) << endl;
    cout << Container::sumofvolume(pv, n) << endl;
    // 释放内存
    for (int i = 0; i < n; i++)
    {
        delete pv[i];
    }
    return 0;
}