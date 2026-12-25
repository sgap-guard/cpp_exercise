// 指针做法
#include <bits/stdc++.h>
using namespace std;
#define int long long

static void reverseRange(char* l, char* r)
{
    while (l < r)
    {
        char t = *l; *l = *r; *r = t;
        ++l; --r;
    }
}

signed main()
{
    cout << "2604090112 刘佳林" << endl;
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    getline(cin, s);
    if (s.empty())
    {
        cout << s << endl;
        return 0;
    }
    char* base = &s[0]; // 首元素地址
    char* end = base + s.size() - 1;
    char* p = base; // 扫描指针
    char* head = base; // 当前单词起点
    while (p <= end + 1)
    {
        if (p > end || *p == ' ')
        {
            if (p > head) // 非空单词才反转
            {
                reverseRange(head, p - 1);
            }
            head = p + 1; // 跳过这个空格
        }
        ++p;
    }
    cout << s << endl;
    return 0;
}

// 普通做法
// #include <bits/stdc++.h>
// using namespace std;
// #define int long long
//
// signed main()
// {
//     string s;
//     getline(cin, s);
//     int n = s.size();
//     int start = 0;
//     for (int i = 0; i <= n; ++i)
//     {
//         if (i == n || s[i] == ' ')
//         {
//             reverse(s.begin() + start, s.begin() + i);
//             start = i + 1;
//         }
//     }
//     cout << s << endl;
//     return 0;
// }
