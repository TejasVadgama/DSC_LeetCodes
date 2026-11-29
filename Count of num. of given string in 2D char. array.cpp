#include <iostream>
#include <vector>
using namespace std;

int main() {
    int R, C;
    cin >> R >> C;

    vector<string> grid(R);
    for (int i = 0; i < R; i++) cin >> grid[i];

    string word;
    cin >> word;
    int L = word.size();

    // 4 directions:  (row change, col change)
    int dr[4] = {0, 0, 1, -1};  // left→right, right→left, down, up
    int dc[4] = {1, -1, 0, 0};

    int count = 0;

    // Try every starting point
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {

            // Try all 4 directions
            for (int d = 0; d < 4; d++) {
                int r = i, c = j;
                int k;

                // Attempt to match whole word
                for (k = 0; k < L; k++) {
                    // Check bounds
                    if (r < 0 || r >= R || c < 0 || c >= C) break;
                    if (grid[r][c] != word[k]) break;

                    r += dr[d];
                    c += dc[d];
                }

                if (k == L) count++;  // full match
            }
        }
    }

    cout << count;
    return 0;
}
