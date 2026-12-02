#include <bits/stdc++.h>
using namespace std;

static float amount(float list[], int n, float min_val)
{
    float sum = 0.0;
    for (int i = 0; i < n; ++i)
    {
        sum += list[i];
    }

    if (sum >= min_val && n >= 5)
    {
        float min_price = list[0];
        for (int i = 1; i < n; ++i)
        {
            if (list[i] < min_price)
            {
                min_price = list[i];
            }
        }
        sum -= min_price;
    }
    return sum;
}

signed main()
{
    int n;
    float min_val;
    cin >> n >> min_val;
    vector<float> prices(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> prices[i];
    }
    float result = amount(prices.data(), n, min_val);
    cout << fixed << setprecision(2) << result << endl;
    return 0;
}