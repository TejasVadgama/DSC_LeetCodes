#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(NULL) {}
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
        else { tail->next = node; tail = node; }
    }
    tail->next = head; // circular

    int key;
    cin >> key;

    if (head->data == key && head->next == head) {
        // only one node
        head = NULL;
    } else {
        Node* curr = head;
        Node* prev = NULL;

        // find key
        do {
            if (curr->data == key) break;
            prev = curr;
            curr = curr->next;
        } while (curr != head);

        if (curr->data == key) {
            if (curr == head) {
                // delete head
                Node* last = head;
                while (last->next != head) last = last->next;
                head = head->next;
                last->next = head;
            } else {
                prev->next = curr->next;
            }
        }
    }

    if (!head) return 0;

    Node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
}
