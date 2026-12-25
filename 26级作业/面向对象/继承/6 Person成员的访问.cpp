#include <iostream>
#include <string>
using namespace std;

class Person
{
    string Name;
    char Sex;
    int Age;
public:
    void Register(string name, int age, char sex)
    {
        Name = name;
        Age = age;
        Sex = sex;
    }
    void ShowMe()
    {
        cout << Name << " " << Age << " " << Sex << endl;
    }
};

class Student : public Person
{
private:
    int Number;       // 学号
    string ClassName; // 班级

public:
    void RegisterStu(string classname, int number, string name, int age, char sex)
    {
        // 赋值派生类新增的数据成员
        ClassName = classname;
        Number = number;
        
        // 调用基类的 Register 函数对基类数据成员赋值
        Register(name, age, sex);
    }

    void ShowStu()
    {
        // 按照题目要求的顺序输出派生类对象的所有数据成员
        cout << Number << " " << ClassName << " ";
        
        // 调用基类的 ShowMe 函数输出基类数据成员
        ShowMe();
    }
};

int main()
{
    string classname, name;
    int number, age;
    char sex;
    
    // 按照输入格式：班级 学号 姓名 年龄 性别
    cin >> classname >> number >> name >> age >> sex;
    
    Student stu;
    
    // 初始化学生对象
    stu.RegisterStu(classname, number, name, age, sex);
    
    // 输出派生类对象的数据成员（学号 班级 姓名 年龄 性别）
    stu.ShowStu();
    
    // 输出基类的数据成员（姓名 年龄 性别）
    stu.ShowMe();
    
    return 0;
}