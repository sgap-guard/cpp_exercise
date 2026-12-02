#include <bits/stdc++.h>
using namespace std;

static bool isequal(string a, string b)
{
    string x, y;
    for (char c : a)
        if (c != ' ') x += tolower(c);
    for (char c : b)
        if (c != ' ') y += tolower(c);
    return x == y;
}

signed main()
{
    string a, b;
    getline(cin, a);
    getline(cin, b);
    if (isequal(a, b))
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
    return 0;
}