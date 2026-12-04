#include <bits/stdc++.h>
using namespace std;

static int grid[55][55];

signed main()
{
    int n, m, h;
    cin >> n >> m >> h;

    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < m; ++j)
        {
            cin >> grid[i][j];
        }
    }
    int ansCount = 0;
    int maxFire = -1;
    int bestX = 0;
    int bestY = 0;
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < m; ++j)
        {
            if (grid[i][j] != 0)
            {
                continue;
            }
            int visible = 0;
            for (int d = 0; d < 4; ++d)
            {
                int x = i;
                int y = j;
                while (true)
                {
                    if (d == 0)
                    {
                        --x;
                    }
                    else if (d == 1)
                    {
                        ++x;
                    }
                    else if (d == 2)
                    {
                        --y;
                    }
                    else
                    {
                        ++y;
                    }
                    if (x < 0 || x >= n || y < 0 || y >= m)
                    {
                        break;
                    }
                    int val = grid[x][y];
                    if (val >= h)
                    {
                        break;
                    }
                    if (val < 0)
                    {
                        ++visible;
                    }
                }
            }
            if (visible >= 3)
            {
                ++ansCount;
                if (visible > maxFire)
                {
                    maxFire = visible;
                    bestX = i;
                    bestY = j;
                }
            }
        }
    }
    cout << ansCount << endl;
    cout << bestX << " " << bestY << endl;
    return 0;
}