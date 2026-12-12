#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <limits>
#include <map>
#include <stack>
using namespace std;

struct Node
{
    int val;
    Node* next;

    Node(int x)
    {
        val = x;
        next = nullptr;
    }
};

Node* merge(Node* h1, Node* h2)
{
    if (h1 == nullptr)
    {
        return h2;
    }
    if (h2 == nullptr)
    {
        return h1;
    }
    
    Node* mergedlist = nullptr;
    Node* tail = nullptr;

    if (h1 != nullptr && h2 != nullptr)
    {
        if (h1->val < h2->val)
        {
            mergedlist = new Node(h1->val);
            h1 = h1->next;
        }
        else
        {
            mergedlist = new Node(h2->val);
            h2 = h2->next;
        }
    }

    tail = mergedlist;

    bool h1flag = false;
    bool h2flag = false;
    
    while (h1 != nullptr && h2 != nullptr)
    {
        if (h1->val < h2->val)
        {
            tail->next = new Node(h1->val);
            tail = tail->next;
            h1 = h1->next;
        }
        else
        {
            tail->next = new Node(h2->val);
            tail = tail->next;
            h2 = h2->next;
        }
    }

    while (h2 != nullptr)
    {
        tail->next = new Node(h2->val);
        tail = tail->next;
        h2 = h2->next;
    }

    while (h1 != nullptr)
    {
        tail->next = new Node(h1->val);
        tail = tail->next;
        h1 = h1->next;
    }

    return mergedlist;
}

int main()
{
    
    return 0;
}