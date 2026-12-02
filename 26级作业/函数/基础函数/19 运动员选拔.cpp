#include <bits/stdc++.h>
using namespace std;

double avgOne(double x[][7], int i)
// 计算每个运动员的均值
{
    double sum = 0;
    for (int j = 0; j < 6; j++) sum += x[i][j];
    return sum / 6;
}

double bzcOne(double x[][7], int i)
// 计算每个运动员的标准差
{
    double avg = avgOne(x, i);
    double summ = 0;
    for (int j = 0; j < 6; j++)
        summ += pow(x[i][j] - avg, 2);
    return sqrt(summ / 5);
}

int main()
{
    int n; cin >> n;
    double p[25][7];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < 6; j++)
            cin >> p[i][j];
    int minAvgNo = 0, minStdNo = 0;
    // 记录最小平均值与最小标准差的运动员编号

    double minAvg = avgOne(p, 0), minStd = bzcOne(p, 0);
    for (int i = 1; i < n; i++)
    {
        double a = avgOne(p, i), s = bzcOne(p, i);
        if (a < minAvg)
        {
            minAvg = a; minAvgNo = i;
        }
        if (s < minStd)
        {
            minStd = s; minStdNo = i;
        }
    }

    cout << "The shortest average time (" << fixed << setprecision(3) << minAvg
         << ") is from No." << minAvgNo << endl;
    cout << "The smallest standard deviation (" << setprecision(3) << minStd
         << ") is from No." << minStdNo << endl;
    return 0;
}