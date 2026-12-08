#include <bits/stdc++.h>
using namespace std;
#define int long long

void Sort(int *a, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int minx = i;
        for (int j = i + 1; j < n; j++)
        {
            if (*(a + j) < *(a + minx))
                minx = j;
        }
        if (minx != i)
        {
            int temp = *(a + i);
            *(a + i) = *(a + minx);
            *(a + minx) = temp;
        }
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t; cin >> t;
    while (t--)
    {
        int a[1000];
        int n; cin >> n;
        for (int i = 0; i < n; i++) cin >> *(a + i);
        Sort(a, n);
        cout << "After sorted: ";
        for (int i = 0; i < n; i++)
        {
            cout << *(a + i);
            if (i < n - 1) cout << " ";
        }
        cout << endl;
    }
    return 0;
}