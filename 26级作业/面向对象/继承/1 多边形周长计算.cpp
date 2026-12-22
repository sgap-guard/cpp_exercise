#include <bits/stdc++.h>
using namespace std;
#define int long long

// 1. 多边形基类
class polygon
{
    protected:
        int number; // 边数
    private:
        int side_length[100]; // 边长数组
    public:
        polygon()
        {
            number = 0;
        }
        // 重载构造函数：接收边数和边长数组
        polygon(int n, int* lengths)
        {
            number = n;
            for (int i = 0; i < n; i++)
            {
                side_length[i] = lengths[i];
            }
        }
        // 计算一般多边形周长
        int perimeter()
        {
            int sum = 0;
            for (int i = 0; i < number; i++)
            {
                sum += side_length[i];
            }
            return sum;
        }
        // 输出边数和周长
        void display()
        {
            cout << number << " " << perimeter() << "\n";
        }
};
// 2. 矩形派生类
class rectangle : public polygon
{
    private:
        int height;
        int width;
    public:
        rectangle()
        {
            height = 0;
            width = 0;
        }
        // 矩形固定有4条边，初始化基类的 number 为 4
        rectangle(int h, int w)
        {
            number = 4;
            height = h;
            width = w;
        }
        // 重写计算周长函数
        int perimeter()
        {
            return 2 * (height + width);
        }
        // 重写输出函数
        void display()
        {
            cout << number << " " << perimeter() << "\n";
        }
};
// 3. 等边多边形派生类
class equal_polygon : public polygon
{
    private:
        int side_len;
    public:
        equal_polygon()
        {
            side_len = 0;
        }
        equal_polygon(int n, int len)
        {
            number = n;
            side_len = len;
        }
        // 重写计算周长函数
        int perimeter()
        {
            return number * side_len;
        }
        // 重写输出函数
        void display()
        {
            cout << number << " " << perimeter() << "\n";
        }
};

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    while (n--)
    {
        int type; cin >> type;
        if (type == 0)
        {
            // 一般多边形：读入边长直到 -1
            int lengths[100];
            int count = 0;
            int val;
            while (cin >> val && val != -1)
            {
                lengths[count++] = val;
            }
            polygon p(count, lengths);
            p.display();
        }
        else if (type == 1)
        {
            // 矩形：读入高和宽
            int h, w; cin >> h >> w;
            rectangle r(h, w);
            r.display();
        }
        else if (type == 2)
        {
            // 等边多边形：读入边数和边长
            int num, len;
            cin >> num >> len;
            equal_polygon ep(num, len);
            ep.display();
        }
    }
    return 0;
}