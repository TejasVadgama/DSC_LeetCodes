#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
    Node(int x) : data(x), prev(NULL), next(NULL) {}
};

int main() {
    int n;
    cin >> n;

    if (n <= 0) return 0;

    Node* head = NULL;
    Node* tail = NULL;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        Node* node = new Node(x);
        if (!head) head = tail = node;
        else {
            tail->next = node;
            node->prev = tail;
            tail = node;
        }
    }

    Node* curr = head;
    Node* newHead = NULL;

    while (curr) {
        Node* temp = curr->prev;
        curr->prev = curr->next;
        curr->next = temp;
        newHead = curr;
        curr = curr->prev;
    }

    head = newHead;

    curr = head;
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
}
