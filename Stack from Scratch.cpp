#include <iostream>
using namespace std;

struct Stack {
    int arr[1000];
    int top;
    Stack() { top = -1; }

    void push(int x) {
        if (top == 999) return;
        arr[++top] = x;
    }

    void pop() {
        if (top == -1) return;
        top--;
    }

    int peek() {
        if (top == -1) return -1;
        return arr[top];
    }

    bool empty() {
        return top == -1;
    }
};

int main() {
    int n;
    cin >> n;

    Stack st;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        st.push(x);
    }

    while (!st.empty()) {
        cout << st.peek() << " ";
        st.pop();
    }
}
