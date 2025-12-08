#include <iostream>
#include <stack>
using namespace std;

struct MyQueue {
    stack<int> s1, s2;

    void enqueue(int x) {
        s1.push(x);
    }

    int dequeue() {
        if (s1.empty() && s2.empty()) return -1;
        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }
        int val = s2.top();
        s2.pop();
        return val;
    }

    bool empty() {
        return s1.empty() && s2.empty();
    }
};

int main() {
    int n;
    cin >> n;

    MyQueue q;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        q.enqueue(x);
    }

    while (!q.empty()) {
        cout << q.dequeue() << " ";
    }
}
