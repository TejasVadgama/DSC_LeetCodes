#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node(int x) : data(x), next(NULL) {}
};

void moveLastToFront(Node* &head) {
    if (!head || !head->next) return;

    Node *secondLast = NULL;
    Node *last = head;

    while (last->next != NULL) {
        secondLast = last;
        last = last->next;
    }

    secondLast->next = NULL;
    last->next = head;
    head = last;
}

void printList(Node *head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
}

int main() {

    Node *head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);

    moveLastToFront(head);
    printList(head);
}
