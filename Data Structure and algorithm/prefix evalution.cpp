//stack using linked list and then implementation in postfix
#include<bits/stdc++.h>
using namespace std;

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

int main()
{
    Stack a;
    string s;
    cout << "Enter Prefix Expression: ";
    getline(cin, s);
    int result;

    for (int i = s.size() - 1; i >= 0; i--)
    {
        if (s[i] == ' ' || s[i] == ',')
        {
            continue;
        }

        if (IsNumericDigit(s[i]))
        {
            int operand = 0;
            int multiplier = 1;

            while (i >= 0 && IsNumericDigit(s[i]))// as delimiters are used so the corresponding numbers are not there in the loop
            {
                operand = (s[i] - '0') * multiplier + operand;
                multiplier *= 10;
                i--;
                if(s[i]=='-'){
                   operand=-operand;
                }
            }
            i++;
            a.push(operand);
        }
        else if (IsOperator(s[i]))
        {
            int operand1 = a.pop();
            int operand2 = a.pop();
            result = PerformOperation(s[i], operand1, operand2);
            a.push(result);
        }
    }

    int final = a.topp();
    cout << "Output: " << final << endl;
    return 0;
}
