#include <bits/stdc++.h>
using namespace std;

static double avg(double a[])
{
    double sum = 0;
    for (int i = 0; i < 10; i++)
        sum += a[i];
    return int(sum / 10);
}

static double minn(double b[])
{
    double min = b[0];
    for (int i = 1; i < 10; i++)
        if (b[i] < min)
            min = b[i];
    return min;
}

signed main()
{
    double a[15];
    for (int i = 0; i < 10; i++)
    {
        cin >> a[i];
    }
    cout << "average=" << avg(a) << endl;
    cout << "min=" << minn(a) << endl;
    return 0;
}