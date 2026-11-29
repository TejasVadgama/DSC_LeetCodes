#include <iostream>
using namespace std;

struct CircularQueue {
    int arr[1000];
    int front, rear, size, cap;

    CircularQueue(int c) {
        cap = c;
        front = 0;
        rear = -1;
        size = 0;
    }

    bool isFull() { return size == cap; }
    bool isEmpty() { return size == 0; }

    void enqueue(int x) {
        if (isFull()) return;
        rear = (rear + 1) % cap;
        arr[rear] = x;
        size++;
    }

    int dequeue() {
        if (isEmpty()) return -1;
        int val = arr[front];
        front = (front + 1) % cap;
        size--;
        return val;
    }
};

int main() {
    int n;
    cin >> n;

    CircularQueue q(n);
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        q.enqueue(x);
    }

    while (!q.isEmpty()) {
        cout << q.dequeue() << " ";
    }
}
