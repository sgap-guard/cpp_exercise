#include <bits/stdc++.h>
using namespace std;

static char grid[20][20];
signed main()
{
    int t; cin >> t;
    while (t--)
    {
        int x, y; cin >> x >> y;
        for (int i = 0; i < x; i++)
        {
            cin >> grid[i];
        }
        int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};
        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                if (grid[i][j] == '*')
                {
                    cout << "*";
                }
                else
                {
                    int cnt = 0;
                    for (int k = 0; k < 8; k++)
                    {
                        int ni = i + dx[k];
                        int nj = j + dy[k];
                        if (ni >= 0 && ni < x && nj >= 0 && nj < y)
                        {
                            if (grid[ni][nj] == '*')
                            {
                                cnt++;
                            }
                        }
                    }
                    cout << cnt;
                }
            }
            cout << endl;
        }
        if (t > 0)
        {
            cout << endl;
        }
    }
    return 0;
}