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
    Node *head = nullptr;   // 链表头指针，空链表时为 nullptr
    Node *tail = nullptr;   // 尾指针，避免每次都从头找到尾
    int x;                  // 读入缓冲
    while (cin >> x && x != -1)
    {
        Node *p = new Node; // 新建节点
        p->data = x;        // 存数据
        p->next = nullptr;  // 新节点是最后一个，next 置空
        if (head == nullptr)
            head = p;       // 第一个节点同时是头
        else
            tail->next = p; // 挂在原尾节点后面
        tail = p;           // 尾指针后移到新节点
    }
    for (Node *p = head; p != nullptr; p = p->next)
    {
        if (p != head) cout << "->";
        cout << p->data;
    }
    while (head != nullptr) // 释放内存
    {
        Node *nxt = head->next;
        delete head;
        head = nxt;
    }
    return 0;
}


// 简单写法，不用链表
// #include <bits/stdc++.h>
// using namespace std;
// #define int long long
//
// signed main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     vector<int> a;
//     int x;
//     while (cin >> x && x != -1)
//     {
//         a.push_back(x);
//     }
//     for (int i = 0; i < (int)a.size(); i++)
//     {
//         if (i) cout << "->";
//         cout << a[i];
//     }
//     return 0;
// }