#include <bits/stdc++.h>
using namespace std;

int fun(int s)
{
    string dig = to_string(s);
    int sum = 0;
    for (char c : dig)
    {
        int d = c - '0';
        sum += d;
    }
    return sum;
}

signed main()
{
    int n; cin >> n;
    cout << fun(n) << endl;
    return 0;
}