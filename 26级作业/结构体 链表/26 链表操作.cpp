#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node *next; // 指向下一个节点的指针
};
Node *head; // 全局头指针

void InsertNode(int val)
{
    Node *newNode = new Node{val, nullptr};
    if (head == nullptr)
    {
        head = newNode;
        return;
    }
    Node *p = head;
    while (p->next != nullptr)
    {
        p = p->next;
        // p指向下一个节点
    }
    p->next = newNode;
}

void DeleteEvenNodes()
{
    while (head != nullptr && head->data % 2 == 0)
    {
        Node *temp = head;
        head = head->next;
        delete temp;
    }
    if (head == nullptr) return;
    Node *p = head;
    Node *q = head->next;
    while (q != nullptr)
    {
        if (q->data % 2 == 0)
        {
            p->next = q->next;
            delete q;
            q = p->next;
        }
        else
        {
            p = q;
            q = q->next;
        }
    }
}

void PrintList()
{
    Node *p = head;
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
    cout << "\n";
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int val;
    while (cin >> val && val != -1)
    {
        InsertNode(val);
    }
    DeleteEvenNodes();
    PrintList();
    return 0;
}