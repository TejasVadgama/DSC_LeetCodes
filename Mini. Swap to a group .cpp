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

    int k;
    cin >> k;

    int good = 0;
    for (int x : a) {
        if (x <= k) good++;
    }

    if (good == 0) {
        cout << 0;
        return 0;
    }

    int bad = 0;
    for (int i = 0; i < good; i++) {
        if (a[i] > k) bad++;
    }

    int minSwaps = bad;

    for (int i = 1; i + good - 1 < n; i++) {
        if (a[i - 1] > k) bad--;
        if (a[i + good - 1] > k) bad++;
        if (bad < minSwaps) minSwaps = bad;
    }

    cout << minSwaps;
    return 0;
}
