#include <bits/stdc++.h>
using namespace std;

// 1. 设计基类 animal
class animal
{
private:
    int num;
    string name;
public:
    // 构造函数
    animal(int n, const string& nm) : num(n), name(nm) {}
    // 获取编号
    int getnum() const
    {
        return num;
    }
    // 获取名称
    string getname() const
    {
        return name;
    }
    // 纯虚函数，使 animal 成为抽象基类
    virtual void eat() const = 0;
    // 虚析构函数，保证多态时的内存安全
    virtual ~animal() {}
};

// 2. 派生出狗类 Dog
class Dog : public animal
{
public:
    // 构造函数，调用基类构造函数
    Dog(int n, const string& nm) : animal(n, nm) {}
    // 重写 eat 函数
    void eat() const override
    {
        cout << getnum() << "号" << getname() << "啃骨头" << endl;
    }
};

// 2. 派生出猫类 Cat
class Cat : public animal
{
public:
    // 构造函数，调用基类构造函数
    Cat(int n, const string& nm) : animal(n, nm) {}
    // 重写 eat 函数
    void eat() const override
    {
        cout << getnum() << "号" << getname() << "吃小鱼" << endl;
    }
};

signed main()
{
    int n1, n2;
    string name1, name2;
    // 输入两行数据
    cin >> n1 >> name1;
    cin >> n2 >> name2;
    // 3. 使用基类指针调用虚函数 eat()
    animal* p1 = new Dog(n1, name1);
    animal* p2 = new Cat(n2, name2);
    p1->eat();
    p2->eat();
    // 释放内存
    delete p1;
    delete p2;
    return 0;
}