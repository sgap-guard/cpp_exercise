#include <bits/stdc++.h>
using namespace std;

static int get_unique(int a[], int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        bool isUnique = true;
        for (int j = 0; j < i; j++)
        {
            if (a[i] == a[j])
            {
                isUnique = false;
                break;
            }
        }
        if (isUnique)
        {
            count++;
        }
    }
    return count;
}

int main()
{
    int n; cin >> n;
    int a[1005];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    cout << get_unique(a, n) << endl;
    return 0;
}