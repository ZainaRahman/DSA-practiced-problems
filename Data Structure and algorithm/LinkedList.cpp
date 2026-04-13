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

node* insertbegin(node* head, int val){
    node* newnode=new node(val);
    newnode->next=head;
    head=newnode;
    return head;

}

node* insertend(node* head, int val){
    node* newnode=new node(val);
    node* current=head;
    if(head==nullptr){
        return newnode;
    }


    while(current->next!=nullptr){
        current=current->next;
    }
    current->next=newnode;
    return head;

}

node* insertionbefore(node* head,int pos,int val){
    if(pos<1){
    cout<<"Invalid position"<<endl;
    }
    if(pos==1){
        node* temp=new node(val);
        temp->next=head;
        return temp;
    }

    node* prev=head;
    int counts=1;
    while(counts<pos-1 && prev!=nullptr){
        prev=prev->next;
        counts++;
    }

    if(prev==nullptr){
        cout<<"Invalid"<<endl;
        return head;
    }

    node* temp=new node(val);
    temp->next=prev->next;
    prev->next=temp;
    return head;

}

node* insertionafter(node* head,int pos,int val){
    pos++;
    if(pos<1){
    cout<<"Invalid position"<<endl;
    }
    if(pos==1){
        node* temp=new node(val);
        temp->next=head;
        return temp;
    }

    node* prev=head;
    int counts=1;
    while(counts<pos-1 && prev!=nullptr){
        prev=prev->next;
        counts++;
    }

    if(prev==nullptr){
        cout<<"Invalid"<<endl;
        return head;
    }

    node* temp=new node(val);
    temp->next=prev->next;
    prev->next=temp;
    return head;

}

node* firstdelete(node* head){
    if(head==nullptr){
        return nullptr;
    }
    node* temp=head;
    head=head->next;
    delete temp;
    return head;

}

node* lastdelete(node* head){
    if(head==nullptr){
        return nullptr;
    }
    if(head->next==nullptr){
        delete head;
        return nullptr;
    }
    node* current=head;
    while(current->next->next!=nullptr){
        current=current->next;
    }
    delete current->next;
    current->next=nullptr;
    return head;




}

node* deletebefore(node* head,int val){
    node* current=head;
    if(head==nullptr || head->next==nullptr){
        return nullptr;
    }
    node *prev=nullptr;
    while(current->next!=nullptr && current->next->data!=val){
        prev=current;
        current=current->next;
    }
    if(current->next==nullptr){
        return head;
    }
    if(prev==nullptr){
        node* temp=head;
        head=head->next;
        delete temp;
        return head;
    }
    else{
    node* del= current;
    prev->next=del->next;
    delete del;
    return head;
    }



}


node* deleteafter(node* head,int val){
    node* current=head;
    if(head==nullptr){
        return nullptr;
    }
    while(current!=nullptr && current->data!=val){
        current=current->next;
    }
    if(current==nullptr || current->next==nullptr){
        return head;
    }

    node* del= current->next;
    current->next=del->next;
    delete del;
    return head;



}



int main(){
    node* head=new node(2);
    head->next=new node(1);
    head->next->next=new node(9);
    head->next->next->next=new node(3);
    head->next->next->next->next=new node(5);
    traverse(head);
    head=insertbegin(head,13);
    cout<<"The linked list after the insertion at the beginning"<<endl;
    traverse(head);
    head=insertend(head,16);
    cout<<"The linked list after the insertion at the end"<<endl;
    traverse(head);
    head=insertionbefore(head,4,7);
    cout<<"The linked list after the insertion at any position"<<endl;
    traverse(head);
    head=insertionafter(head,3,8);
    cout<<"The linked list after the insertion at any position"<<endl;
    traverse(head);
    head=firstdelete(head);
    cout<<"The linked list after deletion at the beginning"<<endl;
    traverse(head);
    head=lastdelete(head);
    cout<<"The linked list after deletion at the end"<<endl;
    traverse(head);
     head=deleteafter(head,9);
    cout<<"The linked list after deletion after a given value"<<endl;
    traverse(head);
     head=deletebefore(head,7);
    cout<<"The linked list after deletion before a given value"<<endl;
    traverse(head);
    return 0;


}
