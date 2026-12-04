#include <bits/stdc++.h>
using namespace std;

static int g[9][9];
bool checkLine(int a[9])
{
    bool used[64] = {false};
    for (int k = 0; k < 9; ++k)
    {
        int v = a[k];
        if (v < 1 || v > 9) return false;
        if (used[v]) return false;
        used[v] = true;
    }
    return true;
}

signed main()
{
    for (int i = 0; i < 9; ++i)
        for (int j = 0; j < 9; ++j)
            cin >> g[i][j];
    int badRow = -1, badCol = -1, badBox = -1;
    for (int i = 0; i < 9; ++i)
    {
        int line[9];
        for (int j = 0; j < 9; ++j) line[j] = g[i][j];
        if (!checkLine(line)) { badRow = i; break; }
    }
    for (int j = 0; j < 9; ++j)
    {
        int line[9];
        for (int i = 0; i < 9; ++i) line[i] = g[i][j];
        if (!checkLine(line)) { badCol = j; break; }
    }
    for (int b = 0; b < 9; ++b)
    {
        int line[9];
        int r0 = (b / 3) * 3, c0 = (b % 3) * 3;
        int k = 0;
        for (int i = 0; i < 3; ++i)
            for (int j = 0; j < 3; ++j)
                line[k++] = g[r0 + i][c0 + j];
        if (!checkLine(line)) { badBox = b; break; }
    }
    if (badRow == -1) cout << 'V'; else cout << badRow;
    if (badCol == -1) cout << 'V'; else cout << badCol;
    if (badBox == -1) cout << 'V'; else cout << badBox;
    cout << endl;
    return 0;
}