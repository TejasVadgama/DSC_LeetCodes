#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int r, c;
    cin >> r >> c;

    int arr[10000];
    int k = 0;

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> arr[k++];

    sort(arr, arr + k);

    for (int i = 0; i < k; i++)
        cout << arr[i] << " ";
}
