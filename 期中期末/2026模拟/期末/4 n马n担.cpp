#include <bits/stdc++.h>
using namespace std;
#define int long long

bool found = false;
void Horse(int n)
{
    for (int x = 1; x <= n - 2; x++)
    {
        for (int y = 1; y <= n - x - 1; y++)
        {
            int z = n - x - y;
            if (z >= 1 && z % 2 == 0 && (6 * x + 4 * y + z == 2 * n))
            {
                cout << x << " " << y << " " << z << endl;
                found = true;
            }
        }
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    Horse(n);
    if (!found)
    {
        cout << "输入的数值无效" << endl;
    }
    return 0;
}