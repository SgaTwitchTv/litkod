#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <limits>
#include <map>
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

Node* reverselist(Node* head)
{
    Node* prev = nullptr;
    Node* curr = head;
    Node* next = nullptr;

    while (curr != nullptr)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}

Node* remove(int n, Node* head)
{
    if (head == nullptr)
    {
        return;
    }

    head = reverselist(head);

    if (n == 1)
    {
        Node* temp = head;
        head = head->next;
        delete temp;

        return reverselist(head);
    }

    Node* curr = head;
    
    for (int i = 1; i < n - 1; i++)
    {
        curr = curr->next;
    }

    Node* temp = curr->next;
    curr->next = temp->next;
    delete temp;

    return reverselist(head);
}

int main()
{
    int n;
    cin >> n;
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head->next->next->next->next = new Node(50);

    head = remove(n, head);

    return 0;
}