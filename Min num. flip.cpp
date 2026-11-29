#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    int n = s.size();
    int flipsStart0 = 0;  // pattern: 010101...
    int flipsStart1 = 0;  // pattern: 101010...

    for (int i = 0; i < n; i++) {
        char expected0 = (i % 2 == 0) ? '0' : '1';
        char expected1 = (i % 2 == 0) ? '1' : '0';

        if (s[i] != expected0) flipsStart0++;
        if (s[i] != expected1) flipsStart1++;
    }

    cout << min(flipsStart0, flipsStart1);
    return 0;
}
