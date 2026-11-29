#include <iostream>
#include <vector>
using namespace std;

void moveNeg(vector<int> &arr) {
    int i = 0, j = arr.size() - 1;

    while (i <= j) {
        if (arr[i] < 0) i++;
        else if (arr[j] >= 0) j--;
        else swap(arr[i++], arr[j--]);
    }
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);

    for (int i = 0; i < n; i++) cin >> arr[i];

    moveNeg(arr);

    for (int x : arr) cout << x << " ";
}
