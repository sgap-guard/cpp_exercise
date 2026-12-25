#include <iostream>
#include <string>
using namespace std;

// 抽象基类 Vehicle
class Vehicle
{
protected:
    string NO; // 编号
public:
    Vehicle(const string& no) : NO(no) {}
    // 纯虚函数，输出应收费用
    virtual void display() = 0;
    // 虚析构函数，保证通过基类指针删除派生类对象时能正确释放内存
    virtual ~Vehicle() {}
};
// 派生类 Car
class Car : public Vehicle
{
private:
    int passengers; // 载客数
    int weight;     // 重量
public:
    Car(const string& no, int p, int w) : Vehicle(no), passengers(p), weight(w) {}
    // 收费公式为：载客数*8 + 重量*2
    void display() override
    {
        cout << NO << " " << (passengers * 8 + weight * 2) << endl;
    }
};

// 派生类 Truck
class Truck : public Vehicle
{
private:
    int weight; // 重量
public:
    Truck(const string& no, int w) : Vehicle(no), weight(w) {}
    // 收费公式为：重量*5
    void display() override
    {
        cout << NO << " " << (weight * 5) << endl;
    }
};

// 派生类 Bus
class Bus : public Vehicle
{
private:
    int passengers; // 载客数
public:
    Bus(const string& no, int p) : Vehicle(no), passengers(p) {}
    // 收费公式为：载客数*3
    void display() override
    {
        cout << NO << " " << (passengers * 3) << endl;
    }
};

signed main()
{
    cout << "2604090112 刘佳林" << endl;
    // 定义基类指针数组，数组元素不超过10个
    Vehicle* pv[10];
    int count = 0;
    int type;
    string no;
    while (cin >> type && type != 0)
    {
        cin >> no;
        if (type == 1) // Car
        {
            int p, w;
            cin >> p >> w;
            pv[count++] = new Car(no, p, w);
        }
        else if (type == 2) // Truck
        {
            int w;
            cin >> w;
            pv[count++] = new Truck(no, w);
        }
        else if (type == 3) // Bus
        {
            int p;
            cin >> p;
            pv[count++] = new Bus(no, p);
        }
    }
    // 统一输出各车的编号和收费
    for (int i = 0; i < count; i++)
    {
        pv[i]->display();
    }
    // 释放内存
    for (int i = 0; i < count; i++)
    {
        delete pv[i];
    }
    return 0;
}