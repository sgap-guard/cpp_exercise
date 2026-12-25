#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Dog
{
private:
    string name;
    int age;
    char sex;
    double weight;
public:
    // 初始化数据
    void setdata(const string& n, int a, char s, double w)
    {
        name = n;
        age = a;
        sex = s;
        weight = w;
    }

    // 获取属性
    string GetName() const { return name; }
    int GetAge() const { return age; }
    char GetSex() const { return sex; }
    double GetWeight() const { return weight; }
};

signed main()
{
    cout << "2604090112 刘佳林" << endl;
    string n;
    int a;
    char s;
    double w;
    // 输入初始化数据
    cin >> n >> a >> s >> w;
    Dog dog;
    dog.setdata(n, a, s, w);
    // 输出属性，严格按照格式，句末带点号
    cout << "It is my dog." << endl;
    cout << "Its name is " << dog.GetName() << "." << endl;
    cout << "It is " << dog.GetAge() << " years old." << endl;
    // 处理性别的输出转换
    if (dog.GetSex() == 'm')
    {
        cout << "It is male." << endl;
    }
    else if (dog.GetSex() == 'f')
    {
        cout << "It is female." << endl;
    }
    // 设置浮点数输出格式，保留适当的小数（根据样例，如果是整数则不输出小数，否则输出小数）
    // 这里为了匹配样例 3.1 和 3.6，直接输出即可，如果需要严格保留一位小数可以用 setprecision
    cout << "It is " << dog.GetWeight() << " kg." << endl;
    return 0;
}