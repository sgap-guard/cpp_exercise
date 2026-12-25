#include <iostream>
#include <string>
using namespace std;

// 基类 Person
class Person
{
protected:
    string name;
    int age;
public:
    // 带参构造，校验年龄 0~120
    Person(const string& n, int a) : name(n), age(a)
    {
        if (age < 0 || age > 120)
        {
            age = 0; // 简单处理非法年龄
        }
        cout << "Person 构造函数被调用" << endl;
    }
    // 析构函数
    virtual ~Person()
    {
        cout << "Person 析构函数被调用" << endl;
    }
    // 输出信息
    virtual void showInfo()
    {
        cout << "姓名: " << name << " 年龄: " << age << endl;
    }
};

// 派生类 Student
class Student : public Person
{
private:
    string id;
    int score;
public:
    // 构造函数初始化基类与自身成员，校验总分 0~750
    Student(const string& n, int a, const string& i, int s) : Person(n, a), id(i), score(s)
    {
        if (score < 0 || score > 750)
        {
            score = 0; // 简单处理非法总分
        }
        cout << "Student 构造函数被调用" << endl;
    }
    // 析构函数
    ~Student()
    {
        cout << "Student 析构函数被调用" << endl;
    }
    // 重写 showInfo 输出完整学生信息
    void showInfo() override
    {
        Person::showInfo(); // 调用基类的 showInfo 输出姓名和年龄
        cout << "学号: " << id << " 总分: " << score << endl;
    }
    // 判断总分是否 >= 450 并输出结果
    void isPass()
    {
        if (score >= 450)
        {
            cout << "该学生成绩合格。" << endl;
        }
        else
        {
            cout << "该学生成绩不合格。" << endl;
        }
    }
};

signed main()
{
    cout << "2604090112 刘佳林" << endl;
    string name, id;
    int age, score;
    // 输入姓名、年龄、学号、总分
    cin >> name >> age >> id >> score;
    // 创建 Student 对象，观察构造/析构调用顺序
    {
        Student stu(name, age, id, score);
        // 调用 showInfo 与 isPass
        stu.showInfo();
        stu.isPass();
    } // 作用域结束，触发析构函数
    return 0;
}