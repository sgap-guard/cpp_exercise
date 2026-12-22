#include <bits/stdc++.h>
using namespace std;
#define int long long

bool IsPrime(int n)
{
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0) return false;
    }
    return true;
}

void Solve(int n, int k)
{
    string res = "";
    int sum = 0;
    int count = 0;
    for (int i = n; i > 1; i--)
    {
        if (IsPrime(i))
        {
            if (count > 0)
            {
                res += "+";
            }
            res += to_string(i);
            sum += i;
            count++;
            if (count == k) break;
        }
    }
    res += "=" + to_string(sum);
    cout << res << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n, k; 
    cin >> n >> k;
    Solve(n, k);
    return 0;
}