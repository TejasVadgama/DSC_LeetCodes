#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    long long INF = 1e18;
    vector<long long> dp(n + 1, 0);

    for (int i = n - 1; i >= 0; i--) {

        long long best = INF;
        int length = 0;   // length of words in this line

        for (int j = i; j < n; j++) {

            length += a[j];            // add current word
            int used = length + (j - i); // spaces = j-i

            if (used > k) break;       // cannot fit more words

            long long cost;
            if (j == n - 1) cost = 0;  // last line = no cost
            else {
                int extra = k - used;
                cost = 1LL * extra * extra + dp[j + 1];
            }

            if (cost < best) best = cost;
        }

        dp[i] = best;
    }

    cout << dp[0];
}
