#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int x): data(x), left(NULL), right(NULL) {}
};

// For simplicity, we build 2 fixed trees here.
// In your assignment, you can adapt to take input.

vector<vector<int>> levelOrder(Node* root) {
    vector<vector<int>> levels;
    if (!root) return levels;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        int sz = q.size();
        vector<int> level;
        while (sz--) {
            Node* cur = q.front(); q.pop();
            level.push_back(cur->data);
            if (cur->left) q.push(cur->left);
            if (cur->right) q.push(cur->right);
        }
        levels.push_back(level);
    }
    return levels;
}

int main() {
    // Tree 1
    Node* root1 = new Node(1);
    root1->left = new Node(3);
    root1->right = new Node(2);
    root1->right->left = new Node(5);
    root1->right->right = new Node(4);

    // Tree 2
    Node* root2 = new Node(1);
    root2->left = new Node(2);
    root2->right = new Node(3);
    root2->left->left = new Node(4);
    root2->left->right = new Node(5);

    auto l1 = levelOrder(root1);
    auto l2 = levelOrder(root2);

    if (l1.size() != l2.size()) {
        cout << "No";
        return 0;
    }

    bool ok = true;
    for (int i = 0; i < (int)l1.size(); i++) {
        if (l1[i].size() != l2[i].size()) {
            ok = false; break;
        }
        sort(l1[i].begin(), l1[i].end());
        sort(l2[i].begin(), l2[i].end());
        if (l1[i] != l2[i]) {
            ok = false; break;
        }
    }

    cout << (ok ? "Yes" : "No");
}
