#include <iostream>
using namespace std;

int main() {
    int r, c;
    cin >> r >> c;

    int a[100][100];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> a[i][j];

    int maxArea = 0;

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {

            if (a[i][j] == 1) {
                int width = c;

                for (int k = i; k < r; k++) {
                    if (a[k][j] == 0) break;

                    int newWidth = 0;
                    for (int l = j; l < c && a[k][l] == 1; l++)
                        newWidth++;

                    width = min(width, newWidth);
                    int height = k - i + 1;

                    maxArea = max(maxArea, width * height);
                }
            }
        }
    }

    cout << maxArea;
}
