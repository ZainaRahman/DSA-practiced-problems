#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node* next;
    Node* prev;

    Node(int data)
    {
        this->data = data;
        this->next = nullptr;
        this->prev = nullptr;
    }
};

Node* creatingdll(const vector<int>& arr)
{
    if (arr.empty()) return nullptr;
    Node* head = new Node(arr[0]);
    Node* prev = head;
    for (int i = 1; i < arr.size(); i++)
    {
        Node* temp = new Node(arr[i]);
        temp->prev = prev;
        prev->next = temp;
        prev = temp;
    }
    return head;
}

Node* insertbefore(Node* head, int key, int value)
{
    Node* newnode = new Node(value);
    Node* current = head;
    while (current && current->data != key)
    {
        current = current->next;
    }

    if (!current)
    {
        return head;
    }

    newnode->next = current;
    newnode->prev = current->prev;

    if (current->prev)
    {
        current->prev->next = newnode;
    }
    else
    {
        head = newnode;
    }

    current->prev = newnode;
    return head;
}

Node* insertafter(Node* head, int key, int value)
{
    Node* newnode = new Node(value);
    Node* current = head;

    while (current && current->data != key)
    {
        current = current->next;
    }

    if (!current)
    {
        return head;
    }

    newnode->next = current->next;
    newnode->prev = current;

    if (current->next)
    {
        current->next->prev = newnode;
    }

    current->next = newnode;
    return head;
}

void display(Node* head)
{
    while (head)
    {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main()
{
    int N;
    cin >> N;
    string s;
    cin >> s;

    vector<int> A = {0};
    Node* conv = creatingdll(A);
    Node* w = conv;

    for (int i = 1; i <= s.size(); i++)
    {
        if (s[i - 1] == 'L')
        {
            w = insertbefore(w, i - 1, i);
        }
        else
        {
            w = insertafter(w, i - 1, i);
        }
    }

    display(w);
    return 0;
}
