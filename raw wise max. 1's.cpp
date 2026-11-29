#include <iostream>
using namespace std;

int main() {
    int r, c;
    cin >> r >> c;

    int a[100][100];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> a[i][j];

    int max1s = -1, rowIndex = -1;

    for (int i = 0; i < r; i++) {
        int count = 0;
        for (int j = 0; j < c; j++)
            if (a[i][j] == 1)
                count++;

        if (count > max1s) {
            max1s = count;
            rowIndex = i;
        }
    }

    cout << rowIndex;
}
