#include <iostream>
#include <stack>
using namespace std;

void sortedInsert(stack<int> &st, int x) {
    if (st.empty() || st.top() <= x) {
        st.push(x);
        return;
    }
    int top = st.top(); st.pop();
    sortedInsert(st, x);
    st.push(top);
}

void sortStack(stack<int> &st) {
    if (st.empty()) return;
    int x = st.top(); st.pop();
    sortStack(st);
    sortedInsert(st, x);
}

int main() {
    int n;
    cin >> n;

    stack<int> st;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        st.push(x);
    }

    sortStack(st);

    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
}
