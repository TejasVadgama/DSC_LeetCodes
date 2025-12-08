#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> st(n);
    for (int i = 0; i < n; i++) cin >> st[i];

    if (n == 0) return 0;

    int midIndex = n / 2; 
    cout << st[midIndex];
}
