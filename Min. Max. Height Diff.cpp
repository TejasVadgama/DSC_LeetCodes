#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    sort(arr.begin(), arr.end());

    int ans = arr[n-1] - arr[0];
    int smallest = arr[0] + k;
    int largest = arr[n-1] - k;

    for (int i = 1; i < n; i++) {
        int mn = min(smallest, arr[i] - k);
        int mx = max(largest, arr[i-1] + k);
        if (mn < 0) continue;
        ans = min(ans, mx - mn);
    }

    cout << ans;
}
