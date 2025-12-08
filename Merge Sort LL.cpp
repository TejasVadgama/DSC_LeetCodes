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

void splitList(Node* head, Node* &first, Node* &second) {
    Node* slow = head;
    Node* fast = head->next;

    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }

    first = head;
    second = slow->next;
    slow->next = NULL;
}

Node* mergeLists(Node* a, Node* b) {
    if (!a) return b;
    if (!b) return a;

    Node* head = NULL;
    Node* tail = NULL;

    while (a && b) {
        Node* pick;
        if (a->data <= b->data) {
            pick = a;
            a = a->next;
        } else {
            pick = b;
            b = b->next;
        }

        if (!head) head = tail = pick;
        else { tail->next = pick; tail = pick; }
    }
    if (a) tail->next = a;
    if (b) tail->next = b;
    return head;
}

Node* mergeSort(Node* head) {
    if (!head || !head->next) return head;

    Node* first;
    Node* second;
    splitList(head, first, second);

    first = mergeSort(first);
    second = mergeSort(second);

    return mergeLists(first, second);
}

int main() {
    int n;
    cin >> n;
    Node* head = buildList(n);

    head = mergeSort(head);

    Node* temp = head;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}
