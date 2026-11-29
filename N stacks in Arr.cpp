#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N; // number of stacks
    cin >> N;

    int q; // number of operations
    cin >> q;

    vector<vector<int>> stacks(N);

    while (q--) {
        int type;
        cin >> type;
        if (type == 1) { // push
            int idx, x;
            cin >> idx >> x; // stack index 0..N-1
            stacks[idx].push_back(x);
        } else if (type == 2) { // pop
            int idx;
            cin >> idx;
            if (!stacks[idx].empty())
                stacks[idx].pop_back();
        } else if (type == 3) { // print top
            int idx;
            cin >> idx;
            if (!stacks[idx].empty())
                cout << stacks[idx].back() << "\n";
            else
                cout << -1 << "\n";
        }
    }
}
