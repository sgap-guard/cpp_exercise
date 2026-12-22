#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    string longest, s;
    for (int i = 0; i < n; i++)
    {
        cin >> s;
        if (i == 0 || s.length() > longest.length())
            longest = s;
    }
    cout << "The longest is: " << longest << endl;
    return 0;
}