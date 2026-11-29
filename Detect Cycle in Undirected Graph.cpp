#include <iostream>
#include <vector>
using namespace std;

bool dfsCycle(int u, int parent, vector<vector<int>> &adj, vector<int> &vis) {
    vis[u] = 1;
    for (int v : adj[u]) {
        if (!vis[v]) {
            if (dfsCycle(v, u, adj, vis)) return true;
        } else if (v != parent) {
            return true; // back edge to non-parent
        }
    }
    return false;
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> vis(n, 0);
    bool hasCycle = false;

    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            if (dfsCycle(i, -1, adj, vis)) {
                hasCycle = true;
                break;
            }
        }
    }

    cout << (hasCycle ? "Cycle" : "No Cycle");
}
