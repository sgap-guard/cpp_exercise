#include <bits/stdc++.h>
using namespace std;

string solve(int n)
{
    if (n == 0)
    {
        return "";
    }
    if (n == 1)
    {
        return "2(0)";
    }
    if (n == 2)
    {
        return "2";
    }
    vector<int> exponents;
    int temp = n;
    for (int i = 0; temp > 0; i++)
    {
        if (temp & 1)
        {
            exponents.push_back(i);
            // 判断 temp 的二进制最低位是不是1
            // 提取 n 的二进制表示中所有为 1 的位，并把它们对应的指数（位置）记录下来
        }
        temp >>= 1;
    }
    reverse(exponents.begin(), exponents.end());
    vector<string> parts;
    for (int exp : exponents)
    {
        if (exp == 0)
        {
            parts.push_back("2(0)");
        }
        else if (exp == 1)
        {
            parts.push_back("2");
        }
        else
        {
            parts.push_back("2(" + solve(exp) + ")");
        }
    }
    string res = "";
    for (size_t i = 0; i < parts.size(); i++)
    {
        res += parts[i];
        if (i != parts.size() - 1)
        {
            res += "+";
        }
    }
    return res;
}

signed main()
{
    int n;
    cin >> n;
    cout << solve(n) << endl;
    return 0;
}