#include <bits/stdc++.h>
using namespace std;

static string fru[15], veg[15];
signed main()
{
    int n; cin >> n;
    int fc = 0, vc = 0;
    for (int i = 0; i < n; i++)
    {
        string name; int a1, a2, a3;
        cin >> name >> a1 >> a2 >> a3;
        int s = a1 + a2 + a3;
        if (s >= 0) fru[fc++] = name;
        else veg[vc++] = name;
    }
    cout << "水果:";
    for (int i = 0; i < fc; i++)
    {
        cout << fru[i] << " ";
    }
    cout << endl << "蔬菜:";
    for (int i = 0; i < vc; i++)
    {
        cout << veg[i] << " ";
    }
    cout << endl;
    return 0;
}