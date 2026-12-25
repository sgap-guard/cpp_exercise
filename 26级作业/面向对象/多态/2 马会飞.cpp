#include <bits/stdc++.h>
using namespace std;

class Horse
{
public:
    Horse()
    {
        cout << "Horse 申请了空间..." << endl;
    }
    // 必须声明为虚析构函数，保证多态delete时正确调用子类析构
    virtual ~Horse()
    {
        cout << "Horse 释放了空间..." << endl;
    }
    // 声明为虚函数，支持多态
    virtual void Fly()
    {
        cout << "Just a horse." << endl;
    }
};

class Pegasus : public Horse
{
public:
    Pegasus()
    {
        cout << "Pegasus 申请了空间..." << endl;
    }
    ~Pegasus()
    {
        cout << "Pegasus 释放了空间..." << endl;
    }
    // 重写父类的虚函数
    void Fly() override
    {
        cout << "I can fly!" << endl;
    }
};

int main()
{
    Horse *p1 = new Horse; //输出：Horse 申请了空间...
    Horse *p2 = new Pegasus; /*  输出两行：
                                 Horse 申请了空间...
                                 Pegasus 申请了空间...   
                     */    
    cout << endl; 
    p1->Fly(); //输出：Just a horse.
    p2->Fly(); //输出：I can fly!
    cout << endl; 
    delete p1;
    delete p2;
    return 0;
}