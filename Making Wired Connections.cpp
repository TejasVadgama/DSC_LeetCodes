#include <iostream>
#include <vector>
using namespace std;

void dfs(int u, vector<vector<int>> &adj, vector<int> &vis) {
    vis[u] = 1;
    for (int v : adj[u]) if (!vis[v]) dfs(v, adj, vis);
}

int main() {
    int n, m;
    cin >> n >> m; // n computers, m cables

    vector<vector<int>> adj(n);
    if (m < n - 1) {
        cout << -1;
        return 0;
    }

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v; // 0-based
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> vis(n, 0);
    int components = 0;
    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            components++;
            dfs(i, adj, vis);
        }
    }

    cout << components - 1;
}
