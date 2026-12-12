#include <bits/stdc++.h>
using namespace std;
#define int long long

void isPalindrome(char *cp)
{
    char *l = cp, *r = cp;
    while (*r != '\0') r++;
    r--;
    while (l < r)
    {
        if (*l != *r)
        {
            cout <<  0 << endl;
            return;
        }
        l++; r--;
    }
    cout <<  1 << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    char s[1000];
    cin.getline(s, sizeof s);
    isPalindrome(s);
    return 0;
}