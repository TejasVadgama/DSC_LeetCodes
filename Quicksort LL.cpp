#include <iostream>
#include <vector>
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

int partition(vector<int> &a, int low, int high) {
    int pivot = a[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (a[j] <= pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }
    swap(a[i+1], a[high]);
    return i+1;
}

void quickSort(vector<int> &a, int low, int high) {
    if (low < high) {
        int pi = partition(a, low, high);
        quickSort(a, low, pi - 1);
        quickSort(a, pi + 1, high);
    }
}

int main() {
    int n;
    cin >> n;

    Node* head = buildList(n);

    vector<int> vals;
    Node* temp = head;
    while (temp) {
        vals.push_back(temp->data);
        temp = temp->next;
    }

    if (!vals.empty())
        quickSort(vals, 0, (int)vals.size() - 1);

    temp = head;
    int idx = 0;
    while (temp) {
        temp->data = vals[idx++];
        temp = temp->next;
    }

    temp = head;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}
