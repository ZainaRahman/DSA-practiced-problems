#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int data) {
        this->data = data;
        this->next = nullptr;
        this->prev = nullptr;
    }
};

// Create a doubly linked list from a vector
Node* creatingdll(vector<int>& arr) {
    if (arr.empty()) return nullptr;

    Node* head = new Node(arr[0]);
    Node* prev = head;

    for (size_t i = 1; i < arr.size(); i++) {
        Node* temp = new Node(arr[i]);
        temp->prev = prev;
        prev->next = temp;
        prev = temp;
    }
    return head;
}

// Display the doubly linked list
void display(Node* head) {
    cout << "The Doubly Linked List is: ";
    if (head == nullptr) {
        cout << "The linked list is empty" << endl;
        return;
    }
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// Insert before a specific key
Node* insertbefore(Node* head, int key, int value) {
    Node* newnode = new Node(value);
    Node* current = head;

    while (current && current->data != key) {
        current = current->next;
    }

    if (!current) {
        cout << "The value " << key << " is not in the list" << endl;
        return head;
    }

    newnode->next = current;
    newnode->prev = current->prev;

    if (current->prev) {
        current->prev->next = newnode;
    } else { // Inserting before the head
        head = newnode;
    }

    current->prev = newnode;
    return head;
}

// Insert after a specific key
Node* insertafter(Node* head, int key, int value) {
    Node* newnode = new Node(value);
    Node* current = head;

    while (current && current->data != key) {
        current = current->next;
    }

    if (!current) {
        cout << "The value " << key << " is not in the list" << endl;
        return head;
    }

    newnode->next = current->next;
    newnode->prev = current;

    if (current->next) {
        current->next->prev = newnode;
    }

    current->next = newnode;
    return head;
}

int main() {
    int N;
    cin >> N;

    string S;
    cin >> S;

    vector<int> A = {0}; // Initialize with 0 as the first element
    Node* conv = creatingdll(A);

    for (int i = 1; i <= N; i++) {
        if (S[i - 1] == 'L') {
            conv = insertbefore(conv, A[i - 1], i);
        } else {
            conv = insertafter(conv, A[i - 1], i);
        }
        A.push_back(i); // Update the array with the inserted value
    }

    display(conv);
    return 0;
}
