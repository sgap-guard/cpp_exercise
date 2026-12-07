#include<bits/stdc++.h>
using namespace std;
  
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<int> a(n+2,0);
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    while(q--)
    {
        int l, r;
        cin >> l >> r;
        int big = INT_MIN;
        for(int i = l; i <= r; i++)
        {
            big = max(big, a[i]);
        }
        cout << big << endl;
    }
    return 0;
}