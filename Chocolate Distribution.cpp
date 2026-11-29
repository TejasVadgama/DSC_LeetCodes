#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int m;
    cin >> m;

    if (m == 0 || m > n) {
        cout << 0;
        return 0;
    }

    sort(a.begin(), a.end());

    int minDiff = a[m - 1] - a[0];

    for (int i = 1; i + m - 1 < n; i++) {
        int diff = a[i + m - 1] - a[i];
        if (diff < minDiff) {
            minDiff = diff;
        }
    }

    cout << minDiff;
    return 0;
}
