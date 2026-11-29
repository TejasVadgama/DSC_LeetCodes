#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
    Node(int x) : data(x), prev(NULL), next(NULL) {}
};

int main() {
    int n;
    cin >> n;

    if (n <= 0) {
        cout << 0;
        return 0;
    }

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

    int target;
    cin >> target;

    int count = 0;

    for (Node* i = head; i != NULL; i = i->next) {
        Node* left = i->next;
        Node* right = tail;

        while (left && right && left != right && right->next != left) {
            int sum = i->data + left->data + right->data;
            if (sum == target) {
                count++;
                left = left->next;
                right = right->prev;
            } else if (sum < target) {
                left = left->next;
            } else {
                right = right->prev;
            }
        }
    }

    cout << count;
}
