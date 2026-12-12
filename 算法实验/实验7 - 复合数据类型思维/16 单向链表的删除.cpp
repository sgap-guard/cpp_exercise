#include <bits/stdc++.h>
using namespace std;
#define int long long

void Print(const vector<int> &a)
{
    for (int i = 0; i < (int)a.size(); i++)
    {
        if (i) cout << "->";
        cout << a[i];
    }
    cout << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> a;
    int x;
    while (cin >> x && x != -1)
    {
        a.push_back(x);
    }
    Print(a);
    int data; cin >> data;
    int k = 0;
    for (int i = 0; i < (int)a.size(); i++)
    {
        if (a[i] != data)
        {
            a[k++] = a[i];
        }
    }
    a.resize(k);
    Print(a);
    return 0;
}