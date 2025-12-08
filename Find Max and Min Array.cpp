#include <iostream>
#include <vector>
using namespace std;

pair<int,int> minMax(const vector<int> &arr) {
    int mn = arr[0], mx = arr[0];
    for (int x : arr) {
        if (x < mn) mn = x;
        if (x > mx) mx = x;
    }
    return {mn, mx};
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);

    for (int i = 0; i < n; i++) cin >> arr[i];

    auto ans = minMax(arr);
    cout << "Min = " << ans.first << "\n";
    cout << "Max = " << ans.second;
}
