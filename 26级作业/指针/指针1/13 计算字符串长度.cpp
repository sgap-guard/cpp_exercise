#include <bits/stdc++.h>
using namespace std;
#define int long long

int Getlen(const string *str)
{
    const char *p = str->c_str();
    // ->是箭头运算符，用来通过指针访问对象的成员，函数，变量
    int len = 0;
    while (*p != '\0')
    {
        len++; p++;
    }
    return len;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    string s;
    getline(cin,s);
    int len = Getlen(&s);
    cout << len << endl;
    return 0;
}

/*
更简单的不使用指针，
直接使用字符串的成员函数length()即可。
 */