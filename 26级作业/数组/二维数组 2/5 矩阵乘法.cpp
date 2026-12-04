#include <bits/stdc++.h>
using namespace std;

static int a[105][105], b[105][105], c[105][105];
signed main()
{
    int ra, ca; cin >> ra >> ca;
    for (int i = 0; i < ra; i++)
    {
        for (int j = 0; j < ca; j++)
        {
            cin >> a[i][j];
        }
    }
    int rb, cb; cin >> rb >> cb;
    for (int i = 0; i < rb; i++)
    {
        for (int j = 0; j < cb; j++)
        {
            cin >> b[i][j];
        }
    }
    if (ca != rb)
    {
        cout << "Error: Ca != Rb" << endl;
        return 0;
    }
    for (int i = 0; i < ra; i++)
    {
        for (int j = 0; j < cb; j++)
        {
            int sum = 0;
            for (int k = 0; k < ca; k++)
            {
                sum += a[i][k] * b[k][j];
            }
            c[i][j] = sum;
        }
    }
    cout << ra << " " << cb << endl;
    for (int i = 0; i < ra; i++)
    {
        for (int j = 0; j < cb; j++)
        {
            if (j > 0) cout << " ";
            cout << c[i][j];
        }
        cout << endl;
    }
    return 0;
}