#include <iostream>
using namespace std;

class Date
{
private:
    int year;
    int month;
    int day;

public:
    // 构造函数，用于初始化数据成员
    Date(int y, int m, int d) : year(y), month(m), day(d) {}

    // 判断是否为闰年的成员函数
    bool isLeap() const
    {
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        {
            return true;
        }
        return false;
    }
};

int main()
{
    int y, m, d;
    cin >> y >> m >> d;

    // 创建日期对象
    Date date(y, m, d);

    // 调用 isLeap 函数判断并输出结果
    if (date.isLeap())
    {
        cout << "yes" << endl;
    }
    else
    {
        cout << "no" << endl;
    }

    return 0;
}