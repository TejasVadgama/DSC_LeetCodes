#include <iostream>
#include <queue>
using namespace std;

struct MyStack {
    queue<int> q;

    void push(int x) {
        q.push(x);
        int sz = q.size();
        for (int i = 0; i < sz - 1; i++) {
            q.push(q.front());
            q.pop();
        }
    }

    void pop() {
        if (!q.empty()) q.pop();
    }

    int top() {
        if (q.empty()) return -1;
        return q.front();
    }

    bool empty() {
        return q.empty();
    }
};

int main() {
    int n;
    cin >> n;
    MyStack st;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        st.push(x);
    }

    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
}
