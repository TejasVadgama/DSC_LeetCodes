#include <iostream>
using namespace std;

void printSubseq(string &s, int idx, string cur) {
    if (idx == (int)s.size()) {
        cout << cur << "\n";
        return;
    }
    printSubseq(s, idx + 1, cur + s[idx]);
    printSubseq(s, idx + 1, cur);
}

int main() {
    string s;
    cin >> s;
    printSubseq(s, 0, "");
}
