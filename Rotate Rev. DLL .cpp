#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
    Node(int x): data(x), prev(NULL), next(NULL) {}
};

Node* reverseGroup(Node* head, int k) {
    if (!head || k <= 1) return head;

    Node* cur = head;
    Node* newHead = NULL;
    Node* groupPrevTail = NULL;

    while (cur) {
        int count = 0;
        Node* groupHead = cur;
        Node* prev = NULL;

        while (cur && count < k) {
            Node* nextNode = cur->next;
            cur->next = prev;
            cur->prev = nextNode;
            prev = cur;
            cur = nextNode;
            count++;
        }

        Node* groupNewHead = prev;
        Node* groupNewTail = groupHead;

        if (!newHead) newHead = groupNewHead;
        if (groupPrevTail) {
            groupPrevTail->next = groupNewHead;
            groupNewHead->prev = groupPrevTail;
        }

        groupPrevTail = groupNewTail;
    }

    return newHead;
}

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

    head = reverseGroup(head, k);

    Node* temp = head;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}
