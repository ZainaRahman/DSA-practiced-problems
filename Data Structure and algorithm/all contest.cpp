/*#include<bits/stdc++.h>

using namespace std;

int main ()
{
    int n;
    cin>>n;
    vector<int>a;
    int value;
    int c=n;
    while(c--)
    {
        cin>>value;
        a.push_back(value);
    }
    int m,f;
    cin>>m;
    vector<int>q;
    int y=m;
    while(y--)
    {
        cin>>f;
        q.push_back(f);
    }
    for(int i=1; i<n; i++)
    {
        a[i]=a[i-1]+a[i];
    }
    int l,r,b=0,s;
    while(m--)
    {
        int l=0;
        int r=n-1;
        int counts=0;
        while(l<=r)
        {
            int mid=(l+r)/2;
            s=mid;
            if(a[mid]>q[b])
            {
                r=mid-1;
            }
            else
            {
                l=mid+1;
                if(a[mid]==q[b]){
                    counts=mid;
                }
                else{
                    counts=l;
                }

            }
        }
        counts++;
        cout<<counts<<endl;
        b++;

    }
    return 0;

}*/


/*#include<bits/stdc++.h>

using namespace std;


int main ()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int N,Q;
    cin>>N>>Q;
    vector<int>a;
    int x;
    for(int i=0; i<N; i++)
    {
        cin>>x;
        a.push_back(x);
    }
    int y,l,s,r;
    while(Q--)
    {
        cin>>y;
        l=0;
        r=N-1;
        s=-1;
        int mid=0;
        while(l<=r)
        {
            mid=(l+r)/2;
            if(a[mid]==y){
                s=mid;
                r=mid-1;
            }
            else if(a[mid]>y)
            {
                r=mid-1;
            }
            else
            {
                l=mid+1;

            }
        }
        cout<<s<<'\n';

    }
    return 0;


}*/


#include<bits/stdc++.h>

using namespace std;

//Function to return precedence of operators
int prec(char c) {
  if (c == '^')
    return 3;
  else if (c == '/' || c == '*')
    return 2;
  else if (c == '+' || c == '-')
    return 1;
  else
    return -1;
}

// The main function to convert infix expression
//to postfix expression
void infixToPostfix(string s) {

  stack < char > st; //For stack operations, we are using C++ built in stack
  string result;

  for (int i = 0; i < s.length(); i++) {
    char c = s[i];

    // If the scanned character is
    // an operand, add it to output string.
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9'))
      result += c;

    // If the scanned character is an
    // ‘(‘, push it to the stack.
    else if (c == '(')
      st.push('(');

    // If the scanned character is an ‘)’,
    // pop and to output string from the stack
    // until an ‘(‘ is encountered.
    else if (c == ')') {
      while (st.top() != '(') {
        result += st.top();
        st.pop();
      }
      st.pop();
    }

    //If an operator is scanned
    else {
      while (!st.empty() && prec(s[i]) <= prec(st.top())) {
        result += st.top();
        st.pop();
      }
      st.push(c);
    }
  }

  // Pop all the remaining elements from the stack
  while (!st.empty()) {
    result += st.top();
    st.pop();
  }

  cout << "Prefix expression: " << result << endl;
}

int main() {
  string exp = "(p+q)*(m-n)";
  cout << "Infix expression: " << exp << endl;
  infixToPostfix(exp);
  return 0;
}




