#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;
    int count0 = 0, count1 = 0, parts = 0;

    for (char c : s) {
        if (c == '0') count0++;
        else if (c == '1') count1++;
        if (count0 == count1) parts++;
    }

    if (count0 != count1) cout << -1;
    else cout << parts;
}
