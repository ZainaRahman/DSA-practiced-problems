#include <iostream>
using namespace std;

class node{
    public:
    int data;
    node* next;
    node(int value){
        this->data=value;
        this->next=nullptr;
}


};

void traverse(node* head){
    node* current=head;
    while(current!=nullptr){
        cout<<current->data<<" ";
        current=current->next;
    }
    cout<<endl;

}

node* merging(node* l1, node* l2) {
    if (!l1) return l2;
    if (!l2) return l1;

    node* dummy = new node(0);
    node* current = dummy;

    while (l1 && l2) {
        if (l1->data < l2->data) {
            current->next = l1;
            l1 = l1->next;
        } else {
            current->next = l2;
            l2 = l2->next;
        }
        current = current->next;
    }
    current->next = l1 ? l1 : l2;
    node* mergedHead = dummy->next;
    delete dummy;
    return mergedHead;
}

node* createList() {
    int n, value;
    node *head = nullptr, *tail = nullptr;
    cout << "Enter number of elements: ";
    cin >> n;
    while (n--) {
        cout << "Enter value: ";
        cin >> value;
        if (!head) head = tail = new node(value);
        else tail = tail->next = new node(value);
    }
    return head;
}

int main() {
    cout << "Create first linked list:" << endl;
    node* list1 = createList();

    cout << "Create second linked list:" << endl;
    node* list2 = createList();

    node* mergedList = merging(list1, list2);

    cout << "Merged list: ";
    traverse(mergedList);

    return 0;
}
