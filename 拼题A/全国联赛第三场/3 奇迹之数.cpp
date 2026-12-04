#include <bits/stdc++.h>
using namespace std;

static int c[1000];
signed main()
{
    int l, r;
    cin >> l >> r;
    int cnt = 0;
    for (int i = l; i <= r; i++)
    {
        for (int j = 1; j < i; j++)
        {
            if (i % j == 0)
            {
                cnt++;
            }
        }
    }
}