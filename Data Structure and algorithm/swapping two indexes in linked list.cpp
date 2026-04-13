#include<bits/stdc++.h>

using namespace std;


class Node{
public:
    int data;
    Node* next;
    Node(int data){
    this->data=data;
    this->next=nullptr;
    }

};


Node* creatingll(vector<int>&values){
    Node* head=nullptr;
    Node* tail=nullptr;
    for(int value:values){
        Node* newnode=new Node(value);
    if(head==nullptr){
        head=newnode;
        tail=newnode;
    }
    else{
        tail->next=newnode;
        tail=newnode;
    }
    }
    return head;



}

Node* swapping(Node* head){
    Node* current=head;
    Node* dummy=new Node(-1);
    Node* prev=dummy;
    Node* second;
    Node* nextpair;
    while(current!=nullptr && current->next!=nullptr){
        second=current->next;
        nextpair=current->next->next;

        second->next=current;
        current->next=nextpair;
        prev->next=second;

        prev=current;
        current=nextpair;

    }
    Node* mergehead=dummy->next;
    delete dummy;

    return mergehead;


}





void traversal(Node* head){
      Node* current=head;
      while(current!=nullptr){
        cout<<current->data<<" ";
        current=current->next;
      }
      cout<<endl;


}

int main(){
    vector<int>value1={6,5,8,3,10};

    Node* head1=creatingll(value1);
    traversal(head1);
    Node* s=swapping(head1);
    traversal(s);




}
