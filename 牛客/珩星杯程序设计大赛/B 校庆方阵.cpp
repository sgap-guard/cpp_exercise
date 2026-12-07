#include<bits/stdc++.h>
using namespace std;
 
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--)
    {
        long long b;cin >> b;
        bool found = false;
        long long x = sqrt(b);
        if(x * x == b) found = true;
        if(!found) cout<< "YES" <<endl;
        else cout << "NO" << endl;
    }
    return 0;
}