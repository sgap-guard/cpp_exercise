#include <bits/stdc++.h>
using namespace std;

struct Stu
{
    long long id;
    string name;
    int math, english, program, physics;
};

void PrintStu(const Stu& s)
// 将s声明为一个常量引用
// &是借用，不拷贝，效率高
{
    cout << s.id << " " << s.name << " " 
         << s.math << " " << s.english << " " 
         << s.program << " " << s.physics << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    Stu students[15]; 
    for (int i = 1; i <= n; i++)
    {
        cin >> students[i].id >> students[i].name 
            >> students[i].math >> students[i].english 
            >> students[i].program >> students[i].physics;
    }
    string f_name; cin >> f_name;
    bool found = false;
    for (int i = 1; i <= n; i++)
    {
        if (students[i].name == f_name)
        {
            found = true;
            PrintStu(students[i]);
        }
    }
    if (!found)
    {
        cout << "Not Found!" << endl;
    }
    return 0;
}