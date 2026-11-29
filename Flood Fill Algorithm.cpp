#include <iostream>
#include <vector>
using namespace std;

int n, m;
vector<vector<int>> image;

void dfs(int x, int y, int oldColor, int newColor) {
    if (x < 0 || y < 0 || x >= n || y >= m) return;
    if (image[x][y] != oldColor) return;

    image[x][y] = newColor;

    dfs(x + 1, y, oldColor, newColor);
    dfs(x - 1, y, oldColor, newColor);
    dfs(x, y + 1, oldColor, newColor);
    dfs(x, y - 1, oldColor, newColor);
}

int main() {
    cin >> n >> m;
    image.assign(n, vector<int>(m));

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> image[i][j];

    int sr, sc, newColor;
    cin >> sr >> sc >> newColor;

    int oldColor = image[sr][sc];
    if (oldColor != newColor)
        dfs(sr, sc, oldColor, newColor);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++)
            cout << image[i][j] << " ";
        cout << "\n";
    }
}
