#include <iostream>
#include <stack>
using namespace std;

int main() {
    string s;
    cin >> s;

    stack<char> st;
    bool redundant = false;

    for (char c : s) {
        if (c == ')') {
            bool hasOp = false;
            while (!st.empty() && st.top() != '(') {
                char top = st.top(); st.pop();
                if (top == '+' || top == '-' || top == '*' || top == '/')
                    hasOp = true;
            }
            if (!st.empty()) st.pop(); // pop '('
            if (!hasOp) {
                redundant = true;
                break;
            }
        } else {
            st.push(c);
        }
    }

    cout << (redundant ? "Yes" : "No");
}
