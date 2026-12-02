#include <bits/stdc++.h>
using namespace std;

void pyramid(int n, char ch)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < n - i; j++)
        {
            cout << " ";
        }
        for (int k = 1; k <= i; k++)
        {
            cout << ch;
             if (k < i)
            {
                cout << " ";
            }
        }
        cout << endl;
    }
}

signed main()
{
    int n; char ch;
    cin >> n >> ch;
    pyramid(n, ch);
    return 0;
}