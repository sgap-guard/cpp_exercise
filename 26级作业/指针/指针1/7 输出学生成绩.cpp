#include <bits/stdc++.h>
using namespace std;

void stu_sco(double *arr, int n, double *avg, double *max, double *min)
{
    double sum = 0;
    *max = arr[0];
    *min = arr[0];
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
        if (arr[i] > *max) *max = arr[i];
        if (arr[i] < *min) *min = arr[i];
    }
    *avg = sum / n;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    double *a = new double[n]; // 动态内存分配
    // new：在堆上申请内存并返回指针
    // delete：释放堆上申请的内存
    for (int i = 0; i < n; i++) cin >> a[i];
    double avg, max, min;
    stu_sco(a, n, &avg, &max, &min);
    cout << "average = " << fixed << setprecision(2) << avg << endl;
    cout << "max = " << fixed << setprecision(2) << max << endl;
    cout << "min = " << fixed << setprecision(2) << min << endl;
    delete[] a; // 释放内存
    a = nullptr;
    return 0;
}