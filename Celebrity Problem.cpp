#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> M(n, vector<int>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> M[i][j];

    int cand = 0;
    for (int i = 1; i < n; i++) {
        if (M[cand][i] == 1) cand = i;
    }

    bool isCeleb = true;
    for (int i = 0; i < n; i++) {
        if (i == cand) continue;
        if (M[cand][i] == 1 || M[i][cand] == 0) {
            isCeleb = false;
            break;
        }
    }

    if (isCeleb) cout << cand;
    else cout << -1;
}
