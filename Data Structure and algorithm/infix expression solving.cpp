#include<bits/stdc++.h>

using namespace std;

int priority(char c)
{
    if(c=='+' || c=='-')
    {
        return 1;
    }
    else if(c=='*' || c=='/')
    {
        return 2;
    }
    else if(c=='^')
    {
        return 3;
    }
    return -1;

}


string IntoPost(string s)
{
    stack<char>a;
    string d;
    for(int i=0; i<s.size(); i++)
    {
        if((s[i]>='A' && s[i]<='Z')|| (s[i]>='a' && s[i]<='z')|| (s[i]>='0' && s[i]<='9'))
        {
            d+=s[i];
            if(s[i+1]=='+' || s[i+1]=='-' || s[i+1]=='/' || s[i+1]=='*' || s[i+1]=='^' )
            {
                d+=' ';
            }

        }
        else if(s[i]=='(')
        {
            a.push(s[i]);
        }
        else if(s[i]==')')
        {
            while(a.top()!='(')
            {
                d+=a.top();
                d+=' ';
                a.pop();
            }
            a.pop();
        }
        else
        {
            while(!a.empty() && (priority(a.top())>=priority(s[i])))
            {

                d+=a.top();
                d+=' ';
                a.pop();
            }
            a.push(s[i]);
        }
    }
    d+=' ';

    while(!a.empty())
    {
        d+=a.top();
        d+=' ';
        a.pop();

    }
    return d;

}

class Node
{
public:
    int data;
    Node* next;

    Node(int data)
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

    void push(int x)
    {
        Node* newnode = new Node(x);
        newnode->next = top;
        top = newnode;
        Size++;
    }

    int pop()
    {
        if (top == nullptr)
        {
            return 0;
        }
        Node* temp = top;
        top = top->next;
        Size--;
        return temp->data;
    }

    int topp()
    {
        if (top == nullptr) return 0;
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

bool IsOperator(char c)
{
    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '^');
}

bool IsNumericDigit(char c)
{
    return (c >= '0' && c <= '9');
}

int PerformOperation(char operation, int operand1, int operand2)
{
    if (operation == '+') return operand1 + operand2;
    else if (operation == '-') return operand1 - operand2;
    else if (operation == '*') return operand1 * operand2;
    else if (operation == '/') return operand1 / operand2;
    else if (operation == '^') return pow(operand1, operand2);
    else
    {
        cout << "Unexpected Error\n";
        return -1;
    }
}



int main ()
{
    string exp;
    cout<<"Enter an infix expression :"<<endl;
    cin>>exp;
    string s;
    cout << "Infix expression: " << exp << endl;
    s=IntoPost(exp);
    cout<<s<<endl;
    Stack a;
    int result;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == ' ' || s[i] == ',')
        {
            continue;
        }

        if (IsNumericDigit(s[i]))
        {

            int operand = 0;
            int multiplier=1;
            while (i < s.size() && (IsNumericDigit(s[i])))
            {
                operand = (operand * multiplier) + (s[i] - '0');
                multiplier*=10;
                i++;
            }
            i--;
            a.push(operand);
        }
        else if (IsOperator(s[i]))
        {
            int operand2 = a.pop();
            int operand1 = a.pop();
            result = PerformOperation(s[i], operand1, operand2);
            a.push(result);
        }
    }

    int final = a.topp();
    cout << "Output: " << final << endl;
    return 0;





}
