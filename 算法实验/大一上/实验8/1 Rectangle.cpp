#include <iostream>
#include <iomanip>
using namespace std;

class Rectangle
{
private:
    double width;
    double height;
public:
    // 默认构造函数：无参数，将宽度和高度都设置为 1.0
    Rectangle() : width(1.0), height(1.0) {}
    // 带参数的构造函数：接收两个 double 类型的参数，分别设置宽度和高度
    Rectangle(double w, double h) : width(w), height(h) {}
    // 返回矩形的面积
    double getArea() const
    {
        return width * height;
    }
    // 返回矩形的周长
    double getPerimeter() const
    {
        return 2.0 * (width + height);
    }
};

signed main()
{
    cout << "2604090112 刘佳林" << endl;
    double w, h; cin >> w >> h;
    // 创建一个 Rectangle 对象
    Rectangle rect(w, h);
    // 设置输出格式：固定小数点，保留两位小数
    cout << fixed << setprecision(2);
    // 输出面积和周长
    cout << rect.getArea() << endl;
    cout << rect.getPerimeter() << endl;
    return 0;
}