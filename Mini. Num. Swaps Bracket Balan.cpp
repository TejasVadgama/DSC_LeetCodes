#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    long long swaps = 0;
    int countOpen = 0;
    int countClose = 0;
    int imbalance = 0;

    for (char c : s) {
        if (c == '[') {
            countOpen++;
            if (imbalance > 0) {
                swaps += imbalance;
                imbalance--;
            }
        } else { // c == ']'
            countClose++;
            imbalance = countClose - countOpen;
        }
    }

    cout << swaps;
    return 0;
}
