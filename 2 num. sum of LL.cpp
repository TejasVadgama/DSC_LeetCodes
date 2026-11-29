#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x): data(x), next(NULL) {}
};

Node* reverseList(Node* head) {
    Node* prev = NULL;
    Node* curr = head;
    while (curr) {
        Node* nxt = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nxt;
    }
    return prev;
}

Node* addTwoLists(Node* a, Node* b) {
    a = reverseList(a);
    b = reverseList(b);

    int carry = 0;
    Node* head = NULL;
    Node* tail = NULL;

    while (a || b || carry) {
        int sum = carry;
        if (a) { sum += a->data; a = a->next; }
        if (b) { sum += b->data; b = b->next; }

        Node* node = new Node(sum % 10);
        carry = sum / 10;

        if (!head) head = tail = node;
        else { tail->next = node; tail = node; }
    }

    head = reverseList(head);
    return head;
}

int main() {
    int n, m;
    cin >> n;

    Node* a = NULL;
    Node* tailA = NULL;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        Node* node = new Node(x);
        if (!a) a = tailA = node;
        else { tailA->next = node; tailA = node; }
    }

    cin >> m;
    Node* b = NULL;
    Node* tailB = NULL;
    for (int i = 0; i < m; i++) {
        int x; cin >> x;
        Node* node = new Node(x);
        if (!b) b = tailB = node;
        else { tailB->next = node; tailB = node; }
    }

    Node* sum = addTwoLists(a, b);

    Node* temp = sum;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}
