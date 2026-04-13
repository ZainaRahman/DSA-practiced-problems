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

node* deletingdup(node* head){
    if(head==nullptr){
        return head;
    }
    node *current=head;
    while(current!=nullptr && current->next!=nullptr){
        if(current->data==current->next->data){
            node *temp=current->next;
            current->next=current->next->next;
            delete temp;
        }
        else{
            current=current->next;
        }
    }

    return head;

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
    cout << "Create a linked list:" << endl;
    node* list1 = createList();
    traverse(list1);

    node* List = deletingdup(list1);

    cout << "list: ";
    traverse(List);

    return 0;
}
