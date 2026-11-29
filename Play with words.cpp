#include <bits/stdc++.h>

using namespace std;

/*
 * Complete the 'playWithWords' function below.
 *
 * The function is expected to return an INTEGER.
 * The function accepts STRING s as parameter.
 */


int playWithWords(string s) {
    int n = s.length();

    vector<vector<int>> dp(n, vector<int>(n, 0));

    for (int i = n - 1; i >= 0; i--) {
        dp[i][i] = 1;

        for (int j = i + 1; j < n; j++) {
            if (s[i] == s[j]) {
                if (j == i + 1) {
                    dp[i][j] = 2;
                }
                else {
                    dp[i][j] = 2 + dp[i + 1][j - 1];
                }
            }
            else {
                dp[i][j] = max(dp[i + 1][j], dp[i][j - 1]);
            }
        }
    }

    int ans = 0;

    for (int i = 0; i < n - 1; i++) {
        int left = dp[0][i];
        int right = dp[i + 1][n - 1];

        int result = left * right;

        if (result > ans) {
            ans = result;
        }
    }

    return ans;
}


int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string s;
    getline(cin, s);

    int result = playWithWords(s);

    fout << result << "\n";

    fout.close();

    return 0;
}
