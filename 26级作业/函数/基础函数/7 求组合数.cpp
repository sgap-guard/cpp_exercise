#include <bits/stdc++.h>
using namespace std;
#define int double

static double fact(double x)
{
    if (x == 0) return 1;
    return x * fact(x - 1);
}

static double zuhe(int m, int n)
{
    return (fact(n) / (fact(m) * fact(n - m)));
}

signed main()
{
    int a, b; cin >> a >> b;
    cout << "result = " << zuhe(a, b) << endl;
    return 0;
}