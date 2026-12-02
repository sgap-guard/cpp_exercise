#include <bits/stdc++.h>
using namespace std;

static int fun(float s[], int n)
{
    if (n == 0) return 0;
    float sum = 0.0;
    for (int i = 0; i < n; i++)
        sum += s[i];
    float avg = sum / n;
    int count = 0;
    for (int i = 0; i < n; i++)
        if (s[i] > avg)
            count++;
    return count;
}

signed main()
{
    vector<float> scores;
    float x;
    while (cin >> x && x != -1)
        scores.push_back(x);
        // 把x添加到scores的末尾
    int n = scores.size();
    cout << fun(scores.data(), n) << endl;
    // score.data()是scores的第一个元素的地址 
    return 0;
}