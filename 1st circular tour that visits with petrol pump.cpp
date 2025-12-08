#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> petrol(n), dist(n);
    for (int i = 0; i < n; i++) cin >> petrol[i];
    for (int i = 0; i < n; i++) cin >> dist[i];

    int start = 0;
    int balance = 0;
    int deficit = 0;

    for (int i = 0; i < n; i++) {
        balance += petrol[i] - dist[i];
        if (balance < 0) {
            deficit += balance;
            balance = 0;
            start = i + 1;
        }
    }

    if (balance + deficit >= 0) cout << start;
    else cout << -1;
}
