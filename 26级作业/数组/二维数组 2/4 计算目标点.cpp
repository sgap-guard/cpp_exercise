#include <bits/stdc++.h>
using namespace std;

static int a[105][105];

signed main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            cin >> a[i][j];
        }
    }
    bool found = false;
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            bool isRowMax = true;
            bool isColMin = true;

            for (int k = 0; k < n; ++k)
            {
                if (a[i][k] > a[i][j])
                {
                    isRowMax = false;
                }
                if (a[k][j] < a[i][j])
                {
                    isColMin = false;
                }
            }
            if (isRowMax && isColMin)
            {
                cout << i + 1 << " " << j + 1 << " " << a[i][j] << endl;
                found = true;
                break;
            }
        }
        if (found)
        {
            break;
        }
    }
    if (!found)
    {
        cout << "not found" << endl;
    }
    return 0;
}