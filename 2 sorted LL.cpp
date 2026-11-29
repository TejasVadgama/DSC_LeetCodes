#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x): data(x), next(NULL) {}
};

Node* buildList(int n) {
    Node* head = NULL;
    Node* tail = NULL;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        Node* node = new Node(x);
        if (!head) head = tail = node;
        else { tail->next = node; tail = node; }
    }
    return head;
}

Node* intersectionList(Node* a, Node* b) {
    Node* head = NULL;
    Node* tail = NULL;

    while (a && b) {
        if (a->data == b->data) {
            Node* node = new Node(a->data);
            if (!head) head = tail = node;
            else { tail->next = node; tail = node; }
            a = a->next;
            b = b->next;
        } else if (a->data < b->data) {
            a = a->next;
        } else {
            b = b->next;
        }
    }
    return head;
}

int main() {
    int n, m;
    cin >> n;
    Node* a = buildList(n);

    cin >> m;
    Node* b = buildList(m);

    Node* c = intersectionList(a, b);

    Node* temp = c;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}
