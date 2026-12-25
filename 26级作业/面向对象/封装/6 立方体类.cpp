#include <iostream>
using namespace std;

class Box
{
private:
    int length;
    int width;
    int height;

public:
    // 构造函数，用于初始化数据成员
    Box(int l, int w, int h) : length(l), width(w), height(h) {}

    // 成员函数，计算并返回体积
    int getVolume() const
    {
        return length * width * height;
    }
};

int main()
{
    int l, w, h;
    cin >> l >> w >> h;

    // 创建 Box 对象
    Box box(l, w, h);

    // 调用成员函数计算体积并输出
    cout << box.getVolume() << endl;

    return 0;
}