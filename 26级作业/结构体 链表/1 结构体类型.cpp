#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Student
{
    int num;
    string name;
    char sex;
    double score;
};


void Print(const Student& t)
{
    cout << t.num << " " << t.name << " " << t.sex << " " 
         << fixed << setprecision(6) << t.score << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    Student s1 = {1001, "XiaomiLi", 'M', 89.0};
    Student s2 = {1002, "XiaodiMa"};
    Student s3;
    s3.num = 1003;
    s3.name = "XiaohaiLiu";
    cin >> s3.sex >> s3.score;
    s2 = s1;
    Print(s1);
    Print(s2);
    Print(s3);
    return 0;
}