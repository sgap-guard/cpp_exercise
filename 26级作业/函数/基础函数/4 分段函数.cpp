#include <bits/stdc++.h>
using namespace std;

static int fdhs(int x)
{
    if (x > 0) return x;
    else if (x == 0) return 0;
    else return -x;
}

signed main()
{
    int x; cin >> x;
    cout << "y = " <<fdhs(x) << endl;
    return 0;
}