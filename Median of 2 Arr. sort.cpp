#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];

    int i = 0, j = 0;
    int m1 = -1, m2 = -1;

    for (int count = 0; count <= n; count++) {
        m1 = m2;

        if (i < n && (j >= n || a[i] <= b[j])) {
            m2 = a[i];
            i++;
        } else {
            m2 = b[j];
            j++;
        }
    }

    double median = (m1 + m2) / 2.0;
    cout << median;

    return 0;
}
