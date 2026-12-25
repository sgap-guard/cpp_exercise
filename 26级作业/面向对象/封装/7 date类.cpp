#include <iostream>
#include <iomanip>
using namespace std;

class Date
{
private:
    int year;
    int month;
    int day;

public:
    // 构造函数初始化数据成员
    Date(int y, int m, int d) : year(y), month(m), day(d) {}

    // 按照 年-月-日 格式输出
    void showDate() const
    {
        // setw(2) 设置最小宽度为2，setfill('0') 设置不足位时用 '0' 填充
        cout << year << "-" 
             << setw(2) << setfill('0') << month << "-" 
             << setw(2) << setfill('0') << day << endl;
    }
};

int main()
{
    int y, m, d;
    
    // 循环读取输入，支持多组测试数据
    while (cin >> y >> m >> d)
    {
        Date date(y, m, d);
        date.showDate();
    }

    return 0;
}