#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[10000], k = 0;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> arr[k++];

    int kth;
    cin >> kth;

    sort(arr, arr + k);

    cout << arr[kth - 1];
}
