#include <bits/stdc++.h>
using namespace std;
#define int long long
static string keywords[] = {"if", "else", "while", "for", "int",
    "float", "return", "break", "continue"};
signed main()
{
    cout << "2604090112 Áõ¼ÑÁÖ" << endl;
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; cin >> n;
    cin.ignore();
    while (n--)
    {
        string s;
        getline(cin, s);
        if (s.empty())
        {
            cout << "Invalid" << endl; continue;
        }
        bool isValid = true;
        if (s.length() < 1) isValid = false;
        else
        {
            char first = s[0];
            if (first >= '0' && first <= '9') isValid = false;
            if (isValid)
            {
                for (char c : s)
                {
                    bool isLegalChar = (c >= 'a' && c <= 'z') ||
                                       (c >= 'A' && c <= 'Z') ||
                                       (c >= '0' && c <= '9') ||
                                       (c == '_');
                    if (!isLegalChar)
                    {
                        isValid = false; break;
                    }
                }
            }
            if (isValid)
            {
                for (int i = 0; i < 9; i++)
                {
                    if (s == keywords[i])
                    {
                        isValid = false; break;
                    }
                }
            }
        }
        cout << (isValid ? "Valid" : "Invalid") << endl;
    }
    return 0;
}