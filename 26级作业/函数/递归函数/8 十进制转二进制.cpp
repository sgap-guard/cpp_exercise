#include <bits/stdc++.h>
using namespace std;
#define int long long

int binary(int n)
{
    if (n == 0) return 0;
    return (n % 2 + 10 * binary(n / 2));
    // 这样计算的逻辑是：n%2是取余，即取n的二进制最后一位，然后10*binary(n/2)是取n的二进制的前几位，然后加起来就是n的二进制
}

signed main()
{
    int x;
    while (cin >> x)
    {
        cout << binary(x) << endl;
    }
    return 0;
}