#include <bits/stdc++.h>
using namespace std;
#define int long long

static void bubbleSort(int *p, int c)
// 冒泡排序指针版
{
    for (int i = 0; i < c - 1; i++)
    {
        for (int j = 0; j < c - 1 - i; j++)
        {
            if (*(p + j) > *(p + j + 1))
            {
                int temp = *(p + j);
                *(p + j) = *(p + j + 1);
                *(p + j + 1) = temp;
            }
        }
    }
}

signed main()
{
    cout << "2604090112 刘佳林" << endl;
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int k; cin >> k;
    while (k--)
    {
        int n; cin >> n;
        int arr[105];
        int *p = arr; // 指向的是数组的首地址
        for (int i = 0; i < n; i++) cin >> *(p + i);
        bubbleSort(p, n);
        for (int i = 0; i < n; i++)
        {
            cout << *(p + i);
            if (i != n - 1) cout << ' ';
        }
        cout << endl;
    }
    return 0;
}


// 使用 STL 中的 sort 函数进行排序
// #include <bits/stdc++.h>
// using namespace std;
// #define int long long
//
// signed main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr); cout.tie(nullptr);
//     int t; cin >> t;
//     while (t--)
//     {
//         int n; cin >> n;
//         int b[1000];
//         for (int i = 1; i <= n; i++)
//         {
//             cin >> b[i];
//         }
//         sort(b + 1, b + n + 1);
//         for (int i = 1; i <= n; i++)
//         {
//             cout << b[i];
//             if (i != n) cout << ' ';
//         }
//         cout << endl;
//     }
//     return 0;
// }
