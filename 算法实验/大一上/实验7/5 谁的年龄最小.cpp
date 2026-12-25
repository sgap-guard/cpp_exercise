#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    cout << "2604090112 Áõ¼ÑÁÖ" << endl;
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    string name, ans;
    int minAge = LLONG_MAX;
    for (int i = 0; i < n; i++)
    {
        int age;
        cin >> name >> age;
        if (age < minAge)
        {
            minAge = age;
            ans = name;
        }
    }
    cout << ans << endl;
    return 0;
}