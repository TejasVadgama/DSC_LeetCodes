#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

struct Node {
    int val;
    vector<Node*> neighbors;
    Node(int _val) { val = _val; }
};

Node* cloneDFS(Node* node, unordered_map<Node*, Node*> &mp) {
    if (!node) return NULL;
    if (mp.count(node)) return mp[node];

    Node* copy = new Node(node->val);
    mp[node] = copy;
    for (auto nei : node->neighbors) {
        copy->neighbors.push_back(cloneDFS(nei, mp));
    }
    return copy;
}

int main() {
    // Simple example graph: 1--2, 2--3, 3--1 (triangle)
    Node* n1 = new Node(1);
    Node* n2 = new Node(2);
    Node* n3 = new Node(3);

    n1->neighbors = {n2, n3};
    n2->neighbors = {n1, n3};
    n3->neighbors = {n1, n2};

    unordered_map<Node*, Node*> mp;
    Node* clone = cloneDFS(n1, mp);

    // Print cloned node values and neighbor counts
    cout << "Cloned node: " << clone->val << "\n";
    cout << "Neighbors: ";
    for (auto p : clone->neighbors) cout << p->val << " ";
}
