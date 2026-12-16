#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node* CreateList()
{
    Node *head = new Node{0, nullptr};
    Node *tail = head;
    int val;
    while (cin >> val && val != 0)
    {
        Node *newNode = new Node{val, nullptr};
        tail->next = newNode;
        tail = newNode;
    }
    return head;
}

void Display(Node *head)
{
    cout << "The data of link:" << endl;
    Node *p = head->next;
    while (p != nullptr)
    {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    Node *head = CreateList();
    Display(head);
    return 0;
}