#include <iostream>

using namespace std;

class node {
public:
    int data;
    node* next;
    node(int value) {
        this->data = value;
        this->next = nullptr;
    }
};

void traverse(node* head) {
    node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

node* swapAdjacentNodes(node* head) {
    if (head == nullptr || head->next == nullptr) {
        return head;
    }

    node* newnode = head->next;
    node* prev = nullptr;
    node* current = head;

    while (current != nullptr && current->next != nullptr) {
        node* next = current->next;
        current->next = next->next;
        next->next = current;

        if (prev != nullptr) {
            prev->next = next;
        }

        prev = current;
        current = current->next;
    }

    return newnode;
}

int main() {
    node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(3);
    head->next->next->next = new node(4);
    head->next->next->next->next = new node(5);

    cout << "Original List: ";
    traverse(head);

    head = swapAdjacentNodes(head);

    cout << "List after swapping adjacent nodes: ";
    traverse(head);

    return 0;
}
