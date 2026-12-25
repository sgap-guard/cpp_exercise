#include <bits/stdc++.h>
using namespace std;

// 基类 Vehicle
class Vehicle
{
protected:
    string NO; // 编号
public:
    Vehicle(const string& no) : NO(no) {}
    // 纯虚函数，使 Vehicle 成为抽象类
    virtual void display() = 0;
    // 虚析构函数，保证多态 delete 时的内存安全
    virtual ~Vehicle() {}
};

// 派生类 Car
class Car : public Vehicle
{
private:
    int passengers;
    int weight;

public:
    Car(const string& no, int p, int w) : Vehicle(no), passengers(p), weight(w) {}
    void display() override
    {
        // Car的收费公式为：载客数*8 + 重量*2
        int cost = passengers * 8 + weight * 2;
        cout << NO << " " << cost << endl;
    }
};

// 派生类 Truck
class Truck : public Vehicle
{
private:
    int weight;
public:
    Truck(const string& no, int w) : Vehicle(no), weight(w) {}
    void display() override
    {
        // Truck的收费公式为：重量*5
        int cost = weight * 5;
        cout << NO << " " << cost << endl;
    }
};

// 派生类 Bus
class Bus : public Vehicle
{
private:
    int passengers;
public:
    Bus(const string& no, int p) : Vehicle(no), passengers(p) {}

    void display() override
    {
        // Bus的收费公式为：载客数*3
        int cost = passengers * 3;
        cout << NO << " " << cost << endl;
    }
};

int main()
{
    Vehicle *pv[10];
    int count = 0;
    int type;
    while (cin >> type && type != 0)
    {
        if (type == 1)
        {
            string no;
            int p, w;
            cin >> no >> p >> w;
            pv[count++] = new Car(no, p, w);
        }
        else if (type == 2)
        {
            string no;
            int w;
            cin >> no >> w;
            pv[count++] = new Truck(no, w);
        }
        else if (type == 3)
        {
            string no;
            int p;
            cin >> no >> p;
            pv[count++] = new Bus(no, p);
        }
    }
    // 遍历指针数组，调用虚函数 display() 输出结果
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