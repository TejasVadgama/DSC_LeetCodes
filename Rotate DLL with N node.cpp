#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
    Node(int x): data(x), prev(NULL), next(NULL) {}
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

    int k;
    cin >> k;
    k = k % n;
    if (k == 0) {
        Node* temp = head;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        return 0;
    }

    Node* curr = head;
    int count = 1;
    while (count < k && curr) {
        curr = curr->next;
        count++;
    }

    Node* newHead = curr->next;
    newHead->prev = NULL;
    curr->next = NULL;

    tail->next = head;
    head->prev = tail;

    head = newHead;

    curr = head;
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
}
