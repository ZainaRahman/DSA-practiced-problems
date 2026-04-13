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

class DLL
{
public:
    Node* head;
    Node* tail;

    DLL()
    {
        head = nullptr;
        tail = nullptr;
    }

    void insertingb(int key)
    {
        Node* newnode = new Node(key);
        if (head == nullptr)
        {
            head = newnode;
            tail = newnode;
        }
        else
        {
            newnode->next = head;
            head->prev = newnode;
            head = newnode;
        }
    }

    void deleting(int key)
    {
        if (head == nullptr) return;
        Node* current = head;

        while (current != nullptr && current->data != key)
        {
            current = current->next;
        }

        if (current == nullptr)
        {
            return;
        }

        if (current == head)
        {
            deletingf();
        }
        else if (current == tail)
        {
            deletingl();
        }
        else
        {
            current->prev->next = current->next;
            current->next->prev = current->prev;
            delete current;
        }
    }

    void deletingf()
    {
        if (head == nullptr) return;

        Node* current = head;
        if (head == tail)
        {
            head = nullptr;
            tail = nullptr;
        }
        else
        {
            head = head->next;
            head->prev = nullptr;
        }
        delete current;
    }

    void deletingl()
    {
        if (tail == nullptr) return;

        Node* current = tail;
        if (head == tail)
        {
            head = nullptr;
            tail = nullptr;
        }
        else
        {
            tail = tail->prev;
            tail->next = nullptr;
        }
        delete current;
    }

    void display()
    {
        if (head == nullptr)
        {
            return;
        }
        Node* current = head;
        while (current != nullptr)
        {
            cout << current->data <<" ";
            current = current->next;
        }
        cout << endl;
    }
};

int main()
{
    int n;
    cin >> n;
    string s;
    int r;
    DLL listing;

    while (n--)
    {
        cin >> s;
        if (s == "insert")
        {
            cin >> r;
            listing.insertingb(r);
        }
        else if (s == "delete")
        {
            cin >> r;
            listing.deleting(r);
        }
        else if (s == "deleteFirst")
        {
            listing.deletingf();
        }
        else
        {
            listing.deletingl();
        }
    }
    listing.display();
    return 0;
}
