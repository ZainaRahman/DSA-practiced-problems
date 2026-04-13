#include<bits/stdc++.h>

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

int main(){
    node* head=new node(1);
    head->next=new node(2);
    head->next->next=new node(3);
    head->next->next->next=new node(4);
    traverse(head);

    return 0;


}

