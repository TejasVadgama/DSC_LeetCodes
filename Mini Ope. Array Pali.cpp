#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int i = 0, j = n - 1;
    int ops = 0;

    while (i < j) {
        if (a[i] == a[j]) {
            i++;
            j--;
        } else if (a[i] < a[j]) {
            a[i + 1] += a[i];
            i++;
            ops++;
        } else {
            a[j - 1] += a[j];
            j--;
            ops++;
        }
    }

    cout << ops;
    return 0;
}
