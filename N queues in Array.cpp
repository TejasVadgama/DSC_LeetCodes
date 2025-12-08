#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q; 

    vector<vector<int>> qs(n);

    while (q--) {
        int type; 
        cin >> type;
        if (type == 1) {
            int idx, x;
            cin >> idx >> x; 
            qs[idx].push_back(x);
        } else if (type == 2) {
            int idx;
            cin >> idx;
            if (!qs[idx].empty()) {
                cout << qs[idx].front() << "\n";
                qs[idx].erase(qs[idx].begin());
            } else {
                cout << -1 << "\n";
            }
        }
    }
}
