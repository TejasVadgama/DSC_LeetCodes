#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(NULL) {}
};

Node* reverse(Node* head) {
    Node* prev = NULL;
    while (head) {
        Node* nxt = head->next;
        head->next = prev;
        prev = head;
        head = nxt;
    }
    return prev;
}

Node* addOne(Node* head) {
    head = reverse(head);
    Node* curr = head;
    int carry = 1;

    while (curr) {
        int sum = curr->data + carry;
        curr->data = sum % 10;
        carry = sum / 10;

        if (!curr->next && carry)
            curr->next = new Node(0);

        curr = curr->next;
        if (!carry) break;
    }
    return reverse(head);
}

void printList(Node* head) {
    while (head) { cout << head->data << " "; head = head->next; }
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(9);
    head->next->next = new Node(9);

    head = addOne(head);
    printList(head);
}
