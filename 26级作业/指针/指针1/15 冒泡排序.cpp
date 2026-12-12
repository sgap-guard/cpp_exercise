#include <iostream>
using namespace std;
#define int long long
void bubbleSort(int *p, int c)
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
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n; cin >> n;
    int arr[1005];
    int *p = arr;
    for (int i = 0; i < n; i++)
    {
        cin >> *(p + i);
    }
    bubbleSort(arr, n);
    for (int i = 0; i < n; i++)
    {
        cout << *(arr + i) << " ";
    }
    cout << endl;
    return 0;
}