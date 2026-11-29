#include <iostream>
#include <vector>
using namespace std;

// check if a substring matches any dictionary word
bool inDict(const string &sub, const vector<string> &dict) {
    for (auto &w : dict) {
        if (w == sub) return true;
    }
    return false;
}

int main() {
    int d;
    cin >> d;

    vector<string> dict(d);
    for (int i = 0; i < d; i++) {
        cin >> dict[i];
    }

    string s;
    cin >> s;

    int n = s.size();
    vector<int> dp(n + 1, 0);
    dp[0] = 1;    // empty string is always valid

    for (int i = 0; i < n; i++) {
        if (!dp[i]) continue;

        for (int j = i + 1; j <= n; j++) {
            string sub = s.substr(i, j - i);
            if (inDict(sub, dict)) {
                dp[j] = 1;
            }
        }
    }

    cout << (dp[n] ? "true" : "false");
    return 0;
}
