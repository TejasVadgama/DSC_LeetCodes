#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x): data(x), next(NULL) {}
};

void printCircular(Node* head) {
    if (!head) return;
    Node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << "\n";
}

void splitCircular(Node* head, Node* &head1, Node* &head2) {
    if (!head) {
        head1 = head2 = NULL;
        return;
    }

    Node* slow = head;
    Node* fast = head;

    while (fast->next != head && fast->next->next != head) {
        slow = slow->next;
        fast = fast->next->next;
    }

    head1 = head;
    head2 = slow->next;

    slow->next = head1;

    if (fast->next == head)
        fast->next = head2;
    else
        fast->next->next = head2;
}

int main() {
    int n;
    cin >> n;

    if (n <= 0) return 0;

    Node* head = NULL;
    Node* tail = NULL;

    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        Node* node = new Node(x);
        if (!head) head = tail = node;
        else { tail->next = node; tail = node; }
    }
    tail->next = head; // make circular

    Node* head1 = NULL;
    Node* head2 = NULL;

    splitCircular(head, head1, head2);

    printCircular(head1);
    printCircular(head2);
}
