#include <iostream>
#include <stack>
using namespace std;

int main() {
    string s;
    cin >> s;

    stack<char> st;
    for (char c : s) st.push(c);

    string rev;
    while (!st.empty()) {
        rev.push_back(st.top());
        st.pop();
    }

    cout << rev;
}
