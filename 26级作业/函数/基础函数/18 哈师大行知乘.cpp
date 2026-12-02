#include <bits/stdc++.h>
using namespace std;

static vector<int> hangzhicheng(int A[], int na, int B[], int nb)
{
    vector<int> res;
    for (int i = 0; i < na; i++)
    {
        for (int j = 0; j < nb; j++)
        {
            res.push_back(A[i] * B[j]);
        }
    }
    sort(res.begin(), res.end());
    res.erase(unique(res.begin(), res.end()), res.end());
    return res;
}

static void output(const vector<int>& v)
{
    for (size_t i = 0; i < v.size(); i++)
    {
        if (i > 0) cout << ' ';
        cout << v[i];
    }
    cout << endl;
}

signed main()
{
    int na, nb;
    cin >> na >> nb;
    int A[25], B[25];
    for (int i = 0; i < na; i++) cin >> A[i];
    for (int i = 0; i < nb; i++) cin >> B[i];
    vector<int> ans = hangzhicheng(A, na, B, nb);
    output(ans);
    return 0;
}