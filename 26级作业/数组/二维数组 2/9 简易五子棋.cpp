#include <bits/stdc++.h>
using namespace std;

static int board[15][15];
int wr[10], wc[10];
int br[10], bc[10];
void report(int r[], int c[], const string &who)
{
    cout << who << " Win,Game Over!" << endl;
    bool sameRow = true;
    bool sameCol = true;
    bool sameMain = true;
    bool sameAnti = true;
    for (int i = 1; i < 5; ++i)
    {
        if (r[i] != r[0]) sameRow = false;
        if (c[i] != c[0]) sameCol = false;
        if (r[i] - c[i] != r[0] - c[0]) sameMain = false;
        if (r[i] + c[i] != r[0] + c[0]) sameAnti = false;
    }
    if (sameRow) cout << "All chess pieces are in the same row." << endl;
    else if (sameCol) cout << "All chess pieces are in the same column." << endl;
    else if (sameMain) cout << "All chess pieces are in the same main diagonal." << endl;
    else if (sameAnti) cout << "All chess pieces are in the same Anti-diagonal." << endl;
}

signed main()
{
    int wcnt = 0, bcnt = 0;
    for (int i = 0; i < 15; ++i)
    {
        for (int j = 0; j < 15; ++j)
        {
            cin >> board[i][j];
            if (board[i][j] == 1)
            {
                wr[wcnt] = i;
                wc[wcnt] = j;
                ++wcnt;
            }
            else if (board[i][j] == 2)
            {
                br[bcnt] = i;
                bc[bcnt] = j;
                ++bcnt;
            }
        }
    }
    if (wcnt != 5 || bcnt != 5)
    {
        cout << "ERROR!" << endl;
        cout << wcnt << " " << bcnt << endl;
        return 0;
    }
    bool wRow = true, wCol = true, wMain = true, wAnti = true;
    for (int i = 1; i < 5; ++i)
    {
        if (wr[i] != wr[0]) wRow = false;
        if (wc[i] != wc[0]) wCol = false;
        if (wr[i] - wc[i] != wr[0] - wc[0]) wMain = false;
        if (wr[i] + wc[i] != wr[0] + wc[0]) wAnti = false;
    }
    if (wRow || wCol || wMain || wAnti)
    {
        report(wr, wc, "White");
        return 0;
    }
    bool bRow = true, bCol = true, bMain = true, bAnti = true;
    for (int i = 1; i < 5; ++i)
    {
        if (br[i] != br[0]) bRow = false;
        if (bc[i] != bc[0]) bCol = false;
        if (br[i] - bc[i] != br[0] - bc[0]) bMain = false;
        if (br[i] + bc[i] != br[0] + bc[0]) bAnti = false;
    }
    if (bRow || bCol || bMain || bAnti)
    {
        report(br, bc, "Black");
        return 0;
    }
    return 0;
}