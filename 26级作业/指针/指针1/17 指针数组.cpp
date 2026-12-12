#include <iostream>
using namespace std;

static int a[3][3] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
static int *pa[3] = {a[0], a[1], a[2]};
static void print(const int *p)
{
    cout << *(p + 0) << "," << *(p + 1) << "," << *(p + 2) << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    for (int i = 0; i < 3; i++)
        print(pa[i]);
    return 0;
}