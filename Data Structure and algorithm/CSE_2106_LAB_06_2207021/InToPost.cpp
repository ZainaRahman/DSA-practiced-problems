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
    if(c=='^')
    {
        return 3;
    }
    else
    {
        return -1;
    }

}

void intopost(string s)
{
    stack<char>st;
    string result;
    for(int i=0; i<s.length(); i++)
    {
        char c=s[i];
        if((c>='a' && c<='z')||(c>='A' && c<='Z')||(c>='0' && c<='9'))
        {
            result+=c;
        }
        else if(c=='(')
        {
            st.push(c);
        }

        else if(c==')')
        {
            while(st.top()!='(')
            {
                result+=st.top();
                st.pop();
            }
            st.pop();
        }
        else
        {
            while(!st.empty() && priority(s[i])<=priority(st.top()))
            {
                result+=st.top();
                st.pop();
            }
            st.push(c);

        }

    }

    while(!st.empty())
    {
        result+=st.top();
        st.pop();
    }
    cout<<"Prefix Expression :"<<result<<endl;

}


int main()
{
    string exp = "(p+q)*(m-n)";
    cout << "Infix expression: " << exp << endl;
    intopost(exp);
    return 0;
}
