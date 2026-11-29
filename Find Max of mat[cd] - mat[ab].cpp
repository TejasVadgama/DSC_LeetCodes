#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[100][100];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];

    int ans = -1000000;

    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-1; j++) {

            for (int x = i+1; x < n; x++) {
                for (int y = j+1; y < n; y++) {

                    int diff = a[x][y] - a[i][j];
                    if (diff > ans)
                        ans = diff;
                }
            }
        }
    }

    cout << ans;
}
