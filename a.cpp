#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    cout << "Please input three integers:" << endl;
    int a, b, c;
    while (cin >> a >> b >> c)
    {
        a++;
        b--;
        cout << "The sum of the three integers is: " << a + b + c << endl;
    }
    return 0;
}