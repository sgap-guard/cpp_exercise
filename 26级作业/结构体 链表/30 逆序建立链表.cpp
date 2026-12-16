#include <bits/stdc++.h>
using namespace std;
#define int long long

struct Node
{
    int data;
    Node *next;
};

Node* CreateReverseList(int n)
{
    Node *head = new Node{0, nullptr};
    for (int i = 0; i < n; i++)
    {
        int val; cin >> val;
        Node *newNode = new Node{val, nullptr};
        newNode->next = head->next;
        head->next = newNode;
    }
    return head;
}

// 输出链表数据
void Display(Node *head)
{
    Node *p = head->next;
    
    while (p != nullptr)
    {
        if (p->next != nullptr)
        {
            cout << p->data << " ";
        }
        else
        {
            cout << p->data;
        }
        p = p->next;
    }
    cout << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n;
    while (cin >> n)
    {
        Node *head = CreateReverseList(n);
        Display(head);
    }
    return 0;
}