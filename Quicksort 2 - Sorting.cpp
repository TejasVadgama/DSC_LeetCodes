
#include <bits/stdc++.h>
using namespace std;

void quickSort(vector<int> &arr) {
    if (arr.size() <= 1) {
        return;
    }

    int pivot = arr[0];

    vector<int> left, right;

    for (size_t i = 1; i < arr.size(); i++) {
        if (arr[i] < pivot) {
            left.push_back(arr[i]);
        }
        else {
            right.push_back(arr[i]);
        }
    }

    quickSort(left);
    quickSort(right);

    size_t k = 0;

    for (size_t i = 0; i < left.size(); i++) {
        arr[k] = left[i];
        k++;
    }

    arr[k] = pivot;
    k++;

    for (size_t i = 0; i < right.size(); i++) {
        arr[k] = right[i];
        k++;
    }

    for (size_t i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    quickSort(arr);

    return 0;
}
