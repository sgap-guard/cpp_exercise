#include <bits/stdc++.h>
using namespace std;
#define int long long

static int grid[155][155];
int n;
bool isPeak(int i, int j)
{
    int val = grid[i][j];
    // 左上，正上，右上，左，右，左下，正下，右下
    int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
    int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};
    for (int k = 0; k < 8; k++)
    {
        int nx = i + dx[k];
        int ny = j + dy[k];
        if (nx >= 0 && nx < n && ny >= 0 && ny < n)
        {
            if (grid[nx][ny] >= val)
            {
                return false;
            }
        }
    }
    return true;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    while (cin >> n)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> grid[i][j];
            }
        }
        bool found = false;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (isPeak(i, j))
                {
                    cout << grid[i][j] << " ";
                    found = true;
                }
            }
        }
        if (!found)
        {
            cout << "none";
        }
        cout << endl;
    }
    return 0;
}