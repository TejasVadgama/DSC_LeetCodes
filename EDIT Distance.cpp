#include <iostream>
#include <vector>
using namespace std;

int main() {
    string s1, s2;
    cin >> s1 >> s2;

    int n = s1.size();
    int m = s2.size();

    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

    // base cases
    for (int i = 0; i <= n; i++) dp[i][0] = i; // delete all
    for (int j = 0; j <= m; j++) dp[0][j] = j; // insert all

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (s1[i - 1] == s2[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1]; // no change
            } else {
                int insertOp  = dp[i][j - 1];
                int deleteOp  = dp[i - 1][j];
                int replaceOp = dp[i - 1][j - 1];
                dp[i][j] = 1 + min(insertOp, min(deleteOp, replaceOp));
            }
        }
    }

    cout << dp[n][m];
    return 0;
}
