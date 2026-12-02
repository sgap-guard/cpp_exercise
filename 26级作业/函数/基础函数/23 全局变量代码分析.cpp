#include <iostream>
using namespace std;

int x = 11, y = 12, z = 13;
void fun()
{
    int x = 21, y = 22;
    cout << "x=" << x << ",y=" << y << ",z=" << z << endl;
}

signed main()
{
    {
        int y = 32;
        cout << "x=" << x << ",y=" << y << ",z=" << z << endl;
    }
    fun();
    cout << "x=" << x << ",y=" << y << ",z=" << z << endl;
    return 0;
}