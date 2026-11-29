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

    int low, high;
    cin >> low >> high;

    int i = 0, mid = 0, j = n - 1;

    while (mid <= j) {
        if (a[mid] < low) {
            swap(a[i], a[mid]);
            i++;
            mid++;
        } else if (a[mid] > high) {
            swap(a[mid], a[j]);
            j--;
        } else {
            mid++;
        }
    }

    for (int x : a) {
        cout << x << " ";
    }

    return 0;
}
