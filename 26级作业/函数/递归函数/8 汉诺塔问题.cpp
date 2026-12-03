#include <bits/stdc++.h>
using namespace std;

void haoni(int n, char a, char b, char c)
{
    if (n == 0) return;
    haoni(n - 1, a, c, b);
    cout << n << ": " << a << " -> " << b << endl;
    haoni(n - 1, c, b, a);
}

signed main()
{
    int n; char a, b, c;
    cin >> n >> a >> b >> c;
    haoni(n, a, b, c);
    return 0;
}

/*把n个盘子从a搬到b（用c过渡）：
先把上面n-1个盘子从a搬到c（用b过渡）
把第n号大盘子从a搬到b（输出这一步）
再把n-1个盘子从c搬到b（用 from 过渡）*/
