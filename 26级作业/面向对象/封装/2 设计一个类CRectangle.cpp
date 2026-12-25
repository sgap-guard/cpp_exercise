#include <iostream>
using namespace std;

class CRectangle
{
private:
    double length;
    double width;
public:
    // 构造函数，设置默认值为1
    CRectangle() : length(1), width(1) {}
    // 设置长和宽，并确保在 (0, 50) 范围之内
    void setDimensions(double l, double w)
    {
        if (l > 0 && l < 50)
        {
            length = l;
        }
        if (w > 0 && w < 50)
        {
            width = w;
        }
    }
    // 求周长
    double Perimeter() const
    {
        return 2 * (length + width);
    }
};

signed main()
{
    double A, B;
    cin >> A >> B;
    CRectangle rect;
    rect.setDimensions(A, B);
    // 题目样例输出为整数，这里根据实际计算结果输出
    // 如果输入是整数且计算结果是整数，直接输出即可
    cout << rect.Perimeter() << endl;
    return 0;
}