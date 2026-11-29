#include <iostream>
#include <vector>
using namespace std;

bool dfsCycle(int u, vector<vector<int>> &adj, vector<int> &vis, vector<int> &stackFlag) {
    vis[u] = 1;
    stackFlag[u] = 1;

    for (int v : adj[u]) {
        if (!vis[v]) {
            if (dfsCycle(v, adj, vis, stackFlag)) return true;
        } else if (stackFlag[v]) {
            return true; // back edge
        }
    }

    stackFlag[u] = 0;
    return false;
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v; // directed edge u -> v
        adj[u].push_back(v);
    }

    vector<int> vis(n, 0), stackFlag(n, 0);
    bool hasCycle = false;

    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            if (dfsCycle(i, adj, vis, stackFlag)) {
                hasCycle = true;
                break;
            }
        }
    }

    cout << (hasCycle ? "Cycle" : "No Cycle");
}
