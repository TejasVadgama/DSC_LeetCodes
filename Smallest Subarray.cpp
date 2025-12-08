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

    int x;
    cin >> x;

    int minLen = n + 1;
    int start = 0, end = 0;
    int sum = 0;

    while (end < n) {
        sum += a[end];

        while (sum > x && start <= end) {
            int length = end - start + 1;
            if (length < minLen) {
                minLen = length;
            }
            sum -= a[start];
            start++;
        }

        end++;
    }

    if (minLen == n + 1) {
        cout << 0; // no such subarray
    } else {
        cout << minLen;
    }

    return 0;
}
