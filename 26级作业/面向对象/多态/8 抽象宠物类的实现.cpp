#include <bits/stdc++.h>
using namespace std;

// 抽象基类 Pet
class Pet
{
protected:
    string name;
    int age;
    string color;
public:
    // 构造函数
    Pet(const string& n, int a, const string& c) : name(n), age(a), color(c) {}
    // 获取成员数据值的函数
    string getName() const { return name; }
    int getAge() const { return age; }
    string getColor() const { return color; }
    // 纯虚函数
    virtual void Speak() = 0;
    virtual void GetInfo() = 0;
    // 虚析构函数
    virtual ~Pet() {}
};
// 派生类 Cat
class Cat : public Pet
{
public:
    Cat(const string& n, int a, const string& c) : Pet(n, a, c) {}
    void Speak() override
    {
        cout << "猫的叫声:miao!miao!" << endl;
    }
    void GetInfo() override
    {
        cout << "猫的名字:" << name << endl;
        cout << "猫的年龄:" << age << endl;
        cout << "猫的颜色:" << color << endl;
    }
};
// 派生类 Dog
class Dog : public Pet
{
public:
    Dog(const string& n, int a, const string& c) : Pet(n, a, c) {}
    void Speak() override
    {
        cout << "狗的叫声:wang!wang!" << endl;
    }
    void GetInfo() override
    {
        cout << "狗的名字:" << name << endl;
        cout << "狗的年龄:" << age << endl;
        cout << "狗的颜色:" << color << endl;
    }
};
signed main()
{
    string name1, color1, name2, color2;
    int age1, age2;
    cin >> name1 >> age1 >> color1;
    cin >> name2 >> age2 >> color2;
    // 定义 Pet 指针，分别指向动态生成的 Cat 和 Dog 对象
    Pet* pCat = new Cat(name1, age1, color1);
    Pet* pDog = new Dog(name2, age2, color2);
    // 通过指针调用 GetInfo 和 Speak 函数
    pCat->GetInfo();
    pCat->Speak();
    pDog->GetInfo();
    pDog->Speak();
    // 释放内存
    delete pCat;
    delete pDog;
    return 0;
}