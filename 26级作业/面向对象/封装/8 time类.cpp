#include <iostream>
#include <iomanip>
using namespace std;

class Time
{
private:
    int hour;
    int minute;
    int second;

public:
    // 构造函数初始化数据成员
    Time(int h, int m, int s) : hour(h), minute(m), second(s) {}

    // 按照 时-分-秒 格式输出
    void showTime() const
    {
        // setw(2) 设置最小宽度为2，setfill('0') 设置不足位时用 '0' 填充
        cout << setw(2) << setfill('0') << hour << "-" 
             << setw(2) << setfill('0') << minute << "-" 
             << setw(2) << setfill('0') << second << endl;
    }
};

int main()
{
    int h, m, s;
    
    // 循环读取输入，支持多组测试数据
    while (cin >> h >> m >> s)
    {
        Time time(h, m, s);
        time.showTime();
    }

    return 0;
}