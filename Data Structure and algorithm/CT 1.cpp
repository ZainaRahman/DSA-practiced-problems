#include<bits/stdc++.h>

using namespace std;

class Node
{
public:
    string data;
    Node* next;

    Node(string data)
    {
        this->data = data;
        this->next = nullptr;
    }
};

class Stack
{
public:
    Node* top;
    int Size;

    Stack()
    {
        top = nullptr;
        Size = 0;
    }

    void push(string x)
    {
        Node* newnode = new Node(x);
        newnode->next = top;
        top = newnode;
        Size++;
    }

    string pop()
    {
        if (top == nullptr)
        {
            return 0;
        }
        Node* temp = top;
        top = top->next;
        Size--;
        delete temp;
    }

    string topp()
    {
        if (top == nullptr) return "0";
        return top->data;
    }

    int sizes()
    {
        return Size;
    }

    bool isempty()
    {
        return top == nullptr;
    }

    bool isfull()
    {
        return top->next == nullptr;
    }
};



void PosttoIn (string s)
{
    Stack a;
    string f;
    for(int i=0; i<s.size(); i++)
    {
        if((s[i]>='A' && s[i]<='Z')|| (s[i]>='a' && s[i]<='z')|| (s[i]>='0' && s[i]<='9'))
        {
            string op(1,s[i]);
            a.push(op);

        }

        else
        {
               string o2=a.topp();
               a.pop();
               string o1=a.topp();
                a.pop();
                f="("+ o1 + s[i] + o2 + ")";
                a.push(f);




        }
    }

    cout<<"The infix expression is : "<<endl;
    while(!a.isempty()){
        cout<<a.topp();
        a.pop();
    }
    cout<<endl;

}



int main(){
    string a;
    cout<<"Enter a postfix expression "<<endl;
    cin>>a;
    PosttoIn(a);







}
