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

    // insertion sort on DLL
    Node* sorted = NULL;

    Node* curr = head;
    while (curr) {
        Node* nextNode = curr->next;
        curr->prev = curr->next = NULL;

        if (!sorted) {
            sorted = curr;
        } else if (curr->data <= sorted->data) {
            curr->next = sorted;
            sorted->prev = curr;
            sorted = curr;
        } else {
            Node* temp = sorted;
            while (temp->next && temp->next->data < curr->data)
                temp = temp->next;

            curr->next = temp->next;
            if (temp->next) temp->next->prev = curr;
            temp->next = curr;
            curr->prev = temp;
        }

        curr = nextNode;
    }

    Node* t = sorted;
    while (t) {
        cout << t->data << " ";
        t = t->next;
    }
}
