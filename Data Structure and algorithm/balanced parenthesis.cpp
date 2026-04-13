/*#include <bits/stdc++.h>
using namespace std;


class Node
{
public:
    char data;
    Node* next;

    Node(char data)
    {
        this->data = data;
        this->next = nullptr;
    }
};


class Stack
{
public:
    Node* top;
    int sizes;

    Stack()
    {
        top = nullptr;
        sizes = 0;
    }


    void push(char x)
    {
        Node* newnode = new Node(x);
        newnode->next = top;
        top = newnode;
        sizes++;
    }


    void pop()
    {
        if (top == nullptr) return;
        Node* temp = top;
        top = top->next;
        delete temp;
        sizes--;
    }


    char topp()
    {
        if (top == nullptr) return '\0';
        return top->data;
    }

    bool empty()
    {
        return top == nullptr;
    }
};


void parenthesis(string s)
{
    Stack st;

    for (int i = 0; i < s.size(); i++)
    {
        char c = s[i];
        if (c == '(' || c == '[')
        {
            st.push(c);
        }
        else if (c == ')' || c == ']')
        {
            if (st.empty())
            {
                cout << "No" << endl;
                return;
            }
            char top = st.topp();
            if ((c == ')' && top == '(') || (c == ']' && top == '['))
            {
                st.pop();
            }
            else
            {
                cout << "No" << endl;
                return;
            }
        }
    }


    if (st.empty())
    {
        cout << "Yes" << endl;
    }
    else
    {
        cout << "No" << endl;
    }
}

int main()
{
    int n;
    cin >> n;
    cin.ignore();

    while (n--)
    {
        string s;
        getline(cin, s);
        parenthesis(s);
    }

    return 0;
}*/


#include <bits/stdc++.h>
using namespace std;

// Custom binary search function to find lower bound
int countSmaller(const vector<int>& arr, int value) {
    int low = 0, high = arr.size() - 1, ans = 0;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] < value) {
            ans = mid + 1; // All elements before mid are valid
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    cout<<ans<<endl;
    return ans;
}

// Custom binary search function to find upper bound
int countGreater(const vector<int>& arr, int value) {
    int low = 0, high = arr.size() - 1, ans = 0;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] > value) {
            ans = arr.size() - mid; // All elements from mid onwards are valid
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    cout<<ans<<endl;
    return ans;
}

// Function to count valid altars
long long countAltars(int N, vector<int>& A, vector<int>& B, vector<int>& C) {
    // Sort all three arrays
    sort(A.begin(), A.end());
    sort(B.begin(), B.end());
    sort(C.begin(), C.end());

    long long totalAltars = 0;

    for (int i = 0; i < N; i++) {
        // Use custom binary search to find the number of valid upper parts
        int validUpper = countSmaller(A, B[i]);

        // Use custom binary search to find the number of valid lower parts
        int validLower = countGreater(C, B[i]);

        // Multiply the counts to get the number of altars for this middle part
        totalAltars += (long long)validUpper * validLower;
    }

    return totalAltars;
}

int main() {
    int N;
    cin >> N;

    vector<int> A(N), B(N), C(N);

    for (int i = 0; i < N; i++) cin >> A[i];
    for (int i = 0; i < N; i++) cin >> B[i];
    for (int i = 0; i < N; i++) cin >> C[i];

    cout << countAltars(N, A, B, C) << endl;

    return 0;
}


