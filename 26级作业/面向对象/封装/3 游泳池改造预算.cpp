#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// 定义全局常量
const double PI = acos(-1.0);
const double FENCE_PRICE = 35.0;
const double CONCRETE_PRICE = 20.0;
const double PATH_WIDTH = 3.0;

class Circle
{
private:
    double radius;

public:
    // 构造函数
    Circle(double r)
    {
        radius = r;
    }

    // 计算圆的周长
    double getCircumference() const
    {
        return 2 * PI * radius;
    }

    // 计算圆的面积
    double getArea() const
    {
        return PI * radius * radius;
    }
};

int main()
{
    double r;
    cin >> r;

    // 实例化游泳池（内圆）和 栅栏/过道外沿（外圆）对象
    Circle pool(r);
    Circle outerCircle(r + PATH_WIDTH);

    // 栅栏造价 = 外圆周长 * 单价
    double fencingCost = outerCircle.getCircumference() * FENCE_PRICE;

    // 过道造价 = (外圆面积 - 内圆面积) * 单价
    double concreteCost = (outerCircle.getArea() - pool.getArea()) * CONCRETE_PRICE;

    // 按照题目要求的格式输出
    cout << "Fencing Cost is $" << fencingCost << endl;
    cout << "Concrete Cost is $" << concreteCost << endl;

    return 0;
}