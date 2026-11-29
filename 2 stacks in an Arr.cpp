#include <iostream>
using namespace std;

struct TwoStacks {
    int arr[1000];
    int top1;
    int top2;

    TwoStacks() {
        top1 = -1;
        top2 = 1000;
    }

    void push1(int x) {
        if (top1 + 1 == top2) return;
        arr[++top1] = x;
    }

    void push2(int x) {
        if (top1 + 1 == top2) return;
        arr[--top2] = x;
    }

    void pop1() {
        if (top1 == -1) return;
        top1--;
    }

    void pop2() {
        if (top2 == 1000) return;
        top2++;
    }

    int peek1() {
        if (top1 == -1) return -1;
        return arr[top1];
    }

    int peek2() {
        if (top2 == 1000) return -1;
        return arr[top2];
    }
};

int main() {
    TwoStacks ts;

    int n1, n2;
    cin >> n1;
    for (int i = 0; i < n1; i++) {
        int x; cin >> x;
        ts.push1(x);
    }

    cin >> n2;
    for (int i = 0; i < n2; i++) {
        int x; cin >> x;
        ts.push2(x);
    }

    // print stack1 from top to bottom
    while (ts.peek1() != -1) {
        cout << ts.peek1() << " ";
        ts.pop1();
    }
    cout << "\n";
    // print stack2 from top to bottom
    while (ts.peek2() != -1) {
        cout << ts.peek2() << " ";
        ts.pop2();
    }
}
