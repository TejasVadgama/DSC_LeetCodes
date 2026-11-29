#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool inBounds(int x, int y, int n, int m) {
    return (x >= 0 && x < n && y >= 0 && y < m);
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<char>> grid(n, vector<char>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }

    string word;
    cin >> word;
    int L = word.size();

    // 8 directions: (dx, dy)
    int dx[8] = { 0,  0,  1, -1,  1,  1, -1, -1};
    int dy[8] = { 1, -1,  0,  0,  1, -1,  1, -1};
    // right, left, down, up, diag down-right, down-left, up-right, up-left

    vector<pair<int,int>> ans;

    // For every cell, try to match word in all 8 directions
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {

            if (grid[i][j] != word[0]) continue; // must match first char

            bool foundHere = false;

            for (int dir = 0; dir < 8 && !foundHere; dir++) {
                int x = i, y = j;
                int k;

                for (k = 0; k < L; k++) {
                    if (!inBounds(x, y, n, m)) break;
                    if (grid[x][y] != word[k]) break;
                    x += dx[dir];
                    y += dy[dir];
                }

                if (k == L) {
                    foundHere = true; // word matched fully in this direction
                }
            }

            if (foundHere) {
                ans.push_back({i, j});
            }
        }
    }

    // sort lexicographically (row, col)
    sort(ans.begin(), ans.end());

    // print result
    if (ans.empty()) {
        // no positions
        return 0;
    }

    for (auto &p : ans) {
        cout << p.first << " " << p.second << "\n";
    }

    return 0;
}
