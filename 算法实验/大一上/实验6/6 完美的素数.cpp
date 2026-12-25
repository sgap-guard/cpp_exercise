#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n)
{
    if (n < 2) return false;
    for (int i = 2; i * i <= n; ++i)
    {
        if (n % i == 0) return false;
    }
    return true;
}

int sw(int x)
{
    string s = to_string(x);
    int sum = 0;
    for (char c : s)
    {
        sum += c - '0';
    }
    return sum;
}

signed main()
{
    int n;
    while (cin >> n)
    {
        if (n == 0) break;
        if (isPrime(n) && isPrime(sw(n)))
        {
            cout << n << endl;
        }
    }
    return 0;
}