#include <bits/stdc++.h>
using namespace std;

static void solve(int n, int k)
{
    if (n < 0)
    {
        cout << "-";
        n = -n;
    }
    if (n < k)
    {
        if (n < 10) cout << n;
        // 如果n比进制小，说明不用换位，直接输出即可
        else cout << (char)(n - 10 + 'A');
        // 如果n比进制大，说明需要换位，输出字母
        // 转化的法则是减去10，再加上A的ASCII码
        // 为什么减去10？因为A是10，而0是10，所以减去10
        return;
    }
    solve(n / k, k);
    // 递归调用，将n除以k，直到n小于k
    int r = n % k;
    if (r < 10) cout << r;
    else cout << (char)(r - 10 + 'A');
}

int main()
{
    int T; cin >> T;
    while (T--)
    {
        int n, k;
        cin >> n >> k;
        cout << n << " ";
        solve(n, k);
        cout << endl;
    }
    return 0;
}