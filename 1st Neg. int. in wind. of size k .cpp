#include <iostream>
#include <vector>
#include <deque>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    deque<int> dq; // indices of negative numbers

    for (int i = 0; i < n; i++) {
        if (a[i] < 0) dq.push_back(i);

        if (i >= k - 1) {
            while (!dq.empty() && dq.front() <= i - k) dq.pop_front();
            if (!dq.empty()) cout << a[dq.front()] << " ";
            else cout << 0 << " ";
        }
    }
}
