#include <bits/stdc++.h>
using namespace std;
#define int long long

bool isPerfectDigit(int n)
{
    if (n == 1) return true;
    int sum = 0;
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0) sum += i;
    }
    return sum == n;
}

void PrintPerfectDigit(int n)
{
    if (n == 1)
    {
        cout << 1;
        return;
    }
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            if (i > 1) cout << " "; 
            cout << i;
        }
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    for (int i = 1; i <= n; i++)
    {
        if (isPerfectDigit(i))
        {
            cout << i << "是完数,因数有:";
            PrintPerfectDigit(i);
            cout << endl; 
        }
    }
    return 0;
}