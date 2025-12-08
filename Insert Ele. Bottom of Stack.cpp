#include <iostream>
#include <stack>
using namespace std;

void insertAtBottom(stack<int> &st, int x) {
    if (st.empty()) {
        st.push(x);
        return;
    }
    int top = st.top();
    st.pop();
    insertAtBottom(st, x);
    st.push(top);
}

int main() {
    int n;
    cin >> n;

    stack<int> st;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        st.push(x);
    }

    int x;
    cin >> x;

    insertAtBottom(st, x);

    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
}
