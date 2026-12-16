#include <iostream>
using namespace std;

typedef struct link
{
    int data;
    struct link *next;
} *Link;

Link Create(int n)
{
    Link head = nullptr, tail = nullptr;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        Link p = new link;
        p->data = x;
        p->next = nullptr;
        if (head == nullptr) head = p;
        else tail->next = p;
        tail = p;
    }
    return head;
}

void Display(Link head)
{
    if (head == nullptr)
    {
        cout << "NULL";
        return;
    }
    Link p = head;
    bool first = true;
    while (p != nullptr)
    {
        if (!first) cout << "->";
        cout << p->data;
        first = false;
        p = p->next;
    }
}

int main()
{
    int n;
    cin >> n;
    Link head = Create(n);
    Display(head);
    while (head != nullptr)
    {
        Link nxt = head->next;
        delete head;
        head = nxt;
    }
    return 0;
}