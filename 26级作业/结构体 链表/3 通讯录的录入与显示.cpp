#include <bits/stdc++.h>
using namespace std;

struct Contact
{
    string name;
    string birthday;
    char sex;
    string phone_fixed;
    string phone_mobile;
};

void PrintContact(const Contact& c)
{
    cout << c.name << " " << c.phone_fixed << " " << c.phone_mobile << " " << c.sex << " " << c.birthday << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    Contact people[15];
    for (int i = 0; i < n; i++)
    {
        cin >> people[i].name >> people[i].birthday >> people[i].sex 
            >> people[i].phone_fixed >> people[i].phone_mobile;
    }
    int k; cin >> k;
    for (int i = 0; i < k; i++)
    {
        int query_idx; cin >> query_idx;
        if (query_idx >= 0 && query_idx < n)
        {
            PrintContact(people[query_idx]);
        }
        else
        {
            cout << "Not Found" << endl;
        }
    }
    return 0;
}