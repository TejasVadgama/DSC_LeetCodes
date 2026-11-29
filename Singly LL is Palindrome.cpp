#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(NULL) {}
};

int main() {
    int n;
    cin >> n;

    if (n <= 0) {
        cout << "No";
        return 0;
    }

    Node* head = NULL;
    Node* tail = NULL;

    for (int i = 0; i < n; i++) {
        int x; 
        cin >> x;
        Node* node = new Node(x);
        if (!head) head = tail = node;
        else { tail->next = node; tail = node; }
    }

    vector<int> v;
    Node* temp = head;
    while (temp) {
        v.push_back(temp->data);
        temp = temp->next;
    }

    bool ok = true;
    int i = 0, j = (int)v.size() - 1;
    while (i < j) {
        if (v[i] != v[j]) {
            ok = false;
            break;
        }
        i++; j--;
    }

    if (ok) cout << "Yes";
    else cout << "No";
}
