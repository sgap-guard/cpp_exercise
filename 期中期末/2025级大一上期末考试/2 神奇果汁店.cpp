#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int sweet, sour, n = 3;
    while(n--)
    {
        cin >> sweet >> sour;
        if (abs(sweet - sour) <= 10)
        {
            cout << "Perfect" << endl;
        }
        else if (sweet > sour + 10)
        {
            cout << "Too Sweet" << endl;
        }
        else
        {
            cout << "Too Sour" << endl;
        }
    }
    return 0;
}