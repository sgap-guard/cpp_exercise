#include <bits/stdc++.h>
using namespace std;

static int minn(int a[][4])
{
    int zxz = a[0][0];
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (a[i][j] < zxz)
                zxz = a[i][j];
        }
    }
    return zxz;
}

int main()
{
    int a[3][4];
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cin >> a[i][j];
        }
    }
    cout << "min=" << minn(a) << endl;
    return 0;
}