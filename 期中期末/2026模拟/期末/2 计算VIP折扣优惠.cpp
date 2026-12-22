#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    double point; cin >> point;
    double discount = 1.0;
    if (point < 2000) discount = 0.9;
    else if (point < 4000) discount = 0.8;
    else if (point < 8000) discount = 0.7;
    else discount = 0.6;
    cout << "该VIP顾客享受的折扣是：" << discount << endl;
}