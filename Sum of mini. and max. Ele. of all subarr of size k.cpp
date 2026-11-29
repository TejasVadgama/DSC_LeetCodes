#include <iostream>
#include <vector>
#include <deque>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    deque<int> minD, maxD;
    long long sum = 0;

    for (int i = 0; i < n; i++) {
        while (!minD.empty() && a[minD.back()] >= a[i]) minD.pop_back();
        minD.push_back(i);

        while (!maxD.empty() && a[maxD.back()] <= a[i]) maxD.pop_back();
        maxD.push_back(i);

        if (i >= k - 1) {
            while (!minD.empty() && minD.front() <= i - k) minD.pop_front();
            while (!maxD.empty() && maxD.front() <= i - k) maxD.pop_front();

            sum += a[minD.front()] + a[maxD.front()];
        }
    }

    cout << sum;
}
