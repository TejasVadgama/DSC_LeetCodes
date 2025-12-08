#include <iostream>
#include <vector>
using namespace std;

void reverseArray(vector<int> &arr) {
    int i = 0, j = arr.size() - 1;
    while (i < j) {
        swap(arr[i], arr[j]);
        i++;
        j--;
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    reverseArray(arr);

    for (int x : arr) cout << x << " ";
}
