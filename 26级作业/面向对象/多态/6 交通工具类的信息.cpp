#include <iostream>
using namespace std;

// 基类 vehicle
class vehicle
{
public:
    virtual void Output() = 0;  // 纯虚函数，只有声明
};
// 派生类 car
class car : public vehicle
{
public:
    void Output() override
    {
        cout << "car!" << endl;
    }
};
// 派生类 truck
class truck : public vehicle
{
public:
    void Output() override
    {
        cout << "truck!" << endl;
    }
};

// 派生类 boat
class boat : public vehicle
{
public:
    void Output() override
    {
        cout << "boat!" << endl;
    }
};

// 题目给定的主函数
int main()
{
    vehicle *v[5] = {new car, new truck, new boat, new car, new boat};
    for (int i = 0; i < 5; i++)
        v[i]->Output();
    return 0;
}