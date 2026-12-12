#include <bits/stdc++.h>
using namespace std;
#define int long long

void Print(const vector<int> &a)
{
    for (int i = 0; i < (int)a.size(); i++)
    {
        cout << (i ? "->" : "") << a[i];
    }
    cout << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> a;
    int x;
    while (cin >> x && x != -1) a.push_back(x);
    Print(a);
    int data; cin >> data;
    a.insert(upper_bound(a.begin(), a.end(), data), data);
    Print(a);
    return 0;
}