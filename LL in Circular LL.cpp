#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x): data(x), next(NULL) {}
};

bool isCircular(Node* head) {
    if (!head) return false;
    Node* temp = head->next;
    while (temp && temp != head) {
        temp = temp->next;
    }
    return (temp == head);
}

int main() {
    int n;
    cin >> n;

    if (n <= 0) {
        cout << "No";
        return 0;
    }

    Node* head = NULL;
    Node* tail = NULL;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        Node* node = new Node(x);
        if (!head) head = tail = node;
        else { tail->next = node; tail = node; }
    }

    int makeCircle;
    cin >> makeCircle; // 1 -> make circular, 0 -> not

    if (makeCircle == 1) {
        tail->next = head;
    }

    if (isCircular(head)) cout << "Yes";
    else cout << "No";
}
