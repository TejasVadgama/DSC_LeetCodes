#include <iostream>
using namespace std;

string longestPal(string s) {
    int n = s.size();
    if (n == 0) return "";
    int bestLen = 1, start = 0;

    auto expand = [&](int l, int r) {
        while (l >= 0 && r < n && s[l] == s[r]) {
            if (r - l + 1 > bestLen) {
                bestLen = r - l + 1;
                start = l;
            }
            l--; r++;
        }
    };

    for (int i = 0; i < n; i++) {
        expand(i, i);
        expand(i, i + 1);
    }
    return s.substr(start, bestLen);
}

int main() {
    string s;
    cin >> s;
    cout << longestPal(s);
}
