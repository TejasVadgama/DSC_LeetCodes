#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x): data(x), next(NULL) {}
};

int length(Node* head) {
    int len = 0;
    while (head) { len++; head = head->next; }
    return len;
}

Node* getIntersection(Node* a, Node* b) {
    int l1 = length(a);
    int l2 = length(b);
    int diff = (l1 > l2) ? (l1 - l2) : (l2 - l1);

    if (l1 > l2) {
        while (diff--) a = a->next;
    } else {
        while (diff--) b = b->next;
    }

    while (a && b) {
        if (a == b) return a;
        a = a->next;
        b = b->next;
    }
    return NULL;
}

int main() {
    // common: 30 -> 40
    Node* common = new Node(30);
    common->next = new Node(40);

    // list1: 10 -> 20 -> 30 -> 40
    Node* h1 = new Node(10);
    h1->next = new Node(20);
    h1->next->next = common;

    // list2: 15 -> 30 -> 40
    Node* h2 = new Node(15);
    h2->next = common;

    Node* inter = getIntersection(h1, h2);
    if (inter) cout << inter->data;
    else cout << "No Intersection";
}
