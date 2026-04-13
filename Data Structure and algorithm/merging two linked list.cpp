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

Node* merging(Node* head1, Node* head2){
    Node* dummyn=new Node(-1);
    Node* cur1=head1;
    Node* cur2=head2;
    dummyn->next=nullptr;
    Node* temp=dummyn;
    while(cur1!=nullptr && cur2!=nullptr){
            if(cur1->data<cur2->data){
                temp->next=cur1;
                temp=cur1;
                cur1=cur1->next;
            }
            else{
                temp->next=cur2;
                temp=cur2;
                cur2=cur2->next;
            }
    }


    if(cur1!=nullptr){
        temp->next=cur1;
    }
    if(cur2!=nullptr){
        temp->next=cur2;
    }

    Node* mergehead=dummyn->next;
    delete dummyn;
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
    vector<int>value1={1,2,3,4,5,6};
    vector<int>value2={2,9,1,5};
    sort(value1.begin(),value1.end());
    sort(value2.begin(),value2.end());
    Node* head1=creatingll(value1);
    Node* head2=creatingll(value2);
    traversal(head1);
    traversal(head2);
    Node* head3=merging(head1,head2);
    traversal(head3);

}



