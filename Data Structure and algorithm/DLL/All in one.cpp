#include<bits/stdc++.h>


using namespace std;


class Node{
public:
    int data;
    Node* next;
    Node* prev;
    Node(int data){
    this->data=data;
    this->next=nullptr;
    this->prev=nullptr;
    }
    Node(int data, Node* head, Node* tail){
    this->data=data;
    this->next=head;
    this->prev=tail;
    }


};

Node* creatingdll(vector<int>arr){
    Node* head=new Node(arr[0]);
    Node* prev=head;
    for(int i=0;i<arr.size();i++){
        Node* temp=new Node(arr[i],nullptr,prev);
        prev->next=temp;
        prev=temp;
    }
    return head;

}

void display(Node* head){
    cout<<"The Doubly Linked List is "<<endl;
    if(head==nullptr){
        cout<<"The linked list is empty"<<endl;
    }
    while(head!=nullptr){
        cout<<head->data<<" ";
        head=head->next;
    }
    cout<<endl;
}

Node* prepend(Node* head,int value){
    Node* newnode=new Node(value);
    newnode->next=head;
    head->prev=newnode;
    head=newnode;
    return head;
}


Node* append(Node* current,int value){
    Node* tail=current;
    Node* newnode=new Node(value);
    while(tail->next!=nullptr){
    tail=tail->next;
    }
    tail->next=newnode;
    newnode->prev=tail;
    tail=newnode;
    return current;
}

void traversestrt(Node* head){
    if(head==nullptr){
        cout<<"No elements in the list"<<endl;
    }
    else{
        cout<<"Traversing form the start"<<endl;
        while(head!=nullptr){
            cout<<head->data<<" ";
            head=head->next;
        }
        cout<<endl;
    }

}

void traverseend(Node* tail){
    if(tail==nullptr){
        cout<<"No elements in the list"<<endl;
    }
    else{
        cout<<"Traversing form the end"<<endl;
        while(tail->next!=nullptr){
            tail=tail->next;
        }
        while(tail!=nullptr){
            cout<<tail->data<<" ";
            tail=tail->prev;
        }
        cout<<endl;
    }

}


Node* insertbefore(Node* head,int key, int value){
    Node* newnode=new Node(value);
    Node* current=head;
    while(current->data!=key){
        current=current->next;
    }
    if(current==nullptr){
        cout<<"The value is not in the list"<<endl;
        return head;
    }
    else{
        newnode->next=current;
        newnode->prev=current->prev;
        current->prev->next=newnode;
        current->prev=newnode;
        return head;
    }





}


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

Node* deleteafter(Node* head, int value){
    Node* current=head;
    while(current && current->data!=value){
        current=current->next;
    }
    current->next->next->prev=current;
    current->next=current->next->next;
    return head;


}


int main(){
    vector<int>a={1,5,6,7,3,9};
    Node* conv=creatingdll(a);
    display(conv);
    Node* pre=prepend(conv,13);
    display(pre);
    Node* ap=append(pre,10);
    display(ap);
    traversestrt(ap);
    traverseend(ap);
    Node* ib=insertbefore(ap,6,11);
    traversestrt(ib);
    Node* af=insertafter(ib,10,17);
    traversestrt(af);
    Node* dela=deleteafter(af,7);
    traversestrt(dela);

}
