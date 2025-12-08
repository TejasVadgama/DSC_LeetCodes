#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    int i = n - 2;

    // 1) Find first index from right where arr[i] < arr[i+1]
    while (i >= 0 && arr[i] >= arr[i + 1]) {
        i--;
    }

    if (i >= 0) {
        // 2) Find element just larger than arr[i] on its right
        int j = n - 1;
        while (j > i && arr[j] <= arr[i]) {
            j--;
        }
        // 3) Swap them
        swap(arr[i], arr[j]);
    }

    // 4) Reverse the suffix (i+1 .. end)
    reverse(arr.begin() + i + 1, arr.end());

    // Print result
    for (int x : arr) {
        cout << x << " ";
    }
}
