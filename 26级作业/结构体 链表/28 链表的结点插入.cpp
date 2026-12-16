#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Node
{
    int data;
    Node *next;
};

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    while (cin >> n)
    {
        Node *head = nullptr;
        for (int i = 0; i < n; i++)
        {
            int m, x;
            cin >> m >> x;
            Node *p = new Node;
            p->data = x;
            p->next = nullptr;
            if (m == 0)
            {
                p->next = head;
                head = p;
            }
            else
            {
                Node *cur = head;
                int cnt = 1;
                while (cur != nullptr && cur->next != nullptr && cnt < m)
                {
                    cur = cur->next;
                    cnt++;
                }
                if (cur == nullptr)
                {
                    p->next = head;
                    head = p;
                }
                else
                {
                    p->next = cur->next;
                    cur->next = p;
                }
            }
        }
        bool first = true;
        for (Node *cur = head; cur != nullptr; cur = cur->next)
        {
            if (!first) cout << " ";
            cout << cur->data;
            first = false;
        }
        cout << endl;
        while (head != nullptr)
        {
            Node *nxt = head->next;
            delete head;
            head = nxt;
        }
    }
    return 0;
}