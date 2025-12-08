#include <iostream>
using namespace std;

int main() {
    int r, c, x;
    cin >> r >> c;

    int a[100][100];

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> a[i][j];

    cin >> x;

    bool found = false;

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            if (a[i][j] == x)
                found = true;

    if (found) cout << "Found";
    else cout << "Not Found";
}
