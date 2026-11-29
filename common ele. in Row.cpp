#include <iostream>
using namespace std;

int main() {
    int r, c;
    cin >> r >> c;

    int a[100][100];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> a[i][j];

    for (int x = 0; x < c; x++) {
        int val = a[0][x];
        bool present = true;

        for (int i = 1; i < r; i++) {
            bool found = false;

            for (int j = 0; j < c; j++)
                if (a[i][j] == val)
                    found = true;

            if (!found) present = false;
        }

        if (present)
            cout << val << " ";
    }
}
