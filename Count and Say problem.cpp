#include <iostream>
using namespace std;

string nextTerm(const string &s) {
    string res;
    int n = s.size();
    int i = 0;
    while (i < n) {
        int j = i;
        while (j < n && s[j] == s[i]) j++;
        int count = j - i;
        res += to_string(count);
        res += s[i];
        i = j;
    }
    return res;
}

int main() {
    int n;
    cin >> n;

    string s = "1";
    for (int i = 1; i < n; i++) {
        s = nextTerm(s);
    }
    cout << s;
}
