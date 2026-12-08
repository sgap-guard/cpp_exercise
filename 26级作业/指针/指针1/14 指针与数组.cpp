#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    vector<int> a;
    int n;
    while (cin >> n)
    {
        a.push_back(n);
    }
    reverse(a.begin(), a.end());
    for (int i = 1; i <= a.size(); i++)
    {
        cout << a[i - 1];
        if (i != a.size())
        {
            cout << " ";
        }
    }
    cout << endl;
    return 0;
}
