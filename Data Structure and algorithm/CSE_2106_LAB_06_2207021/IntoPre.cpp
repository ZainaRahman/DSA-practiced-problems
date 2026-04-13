//short cuts

/* reversing the string
implementing reversal of ( and )
implementing infix to postfix
again reversing we get the prefix expression
*/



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

string IntoPost(string s)
{
    string result;
    stack<char>st;
    for(int i=0; i<s.length(); i++)
    {
        char c =s[i];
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
    return result;
}

void intopre(string d)
{
    string f;
    cout << "Infix expression: " << d << endl;
    reverse(d.begin(),d.end());
    for (int i = 0; i < d.length(); i++)
    {

        if (d[i] == '(')
        {
            d[i] = ')';

        }
        else if (d[i] == ')')
        {
            d[i] = '(';

        }
    }
    f=IntoPost(d);
    reverse(f.begin(),f.end());
    cout<<"Prefix expression : "<<f<<endl;


}



int main()
{
    string exp = ("(p+q)*(c-d)");
    intopre(exp);
    return 0;
}
