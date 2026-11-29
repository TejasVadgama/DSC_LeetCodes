#include <iostream>
using namespace std;

struct Queue {
    int arr[1000];
    int front;
    int rear;
    int sz;

    Queue() {
        front = 0;
        rear = -1;
        sz = 0;
    }

    void enqueue(int x) {
        if (sz == 1000) return;
        rear = (rear + 1) % 1000;
        arr[rear] = x;
        sz++;
    }

    void dequeue() {
        if (sz == 0) return;
        front = (front + 1) % 1000;
        sz--;
    }

    int getFront() {
        if (sz == 0) return -1;
        return arr[front];
    }

    bool empty() {
        return sz == 0;
    }
};

int main() {
    int n;
    cin >> n;

    Queue q;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        q.enqueue(x);
    }

    while (!q.empty()) {
        cout << q.getFront() << " ";
        q.dequeue();
    }
}
