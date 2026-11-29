#include <iostream>
#include <stack>
using namespace std;

int main() {
    int q;
    cin >> q;

    stack<long long> st;
    long long currentMin = 0;

    while (q--) {
        int type;
        cin >> type;

        if (type == 1) { // push
            long long x;
            cin >> x;
            if (st.empty()) {
                st.push(x);
                currentMin = x;
            } else if (x >= currentMin) {
                st.push(x);
            } else {
                st.push(2 * x - currentMin);
                currentMin = x;
            }
        } else if (type == 2) { // pop
            if (st.empty()) continue;
            long long t = st.top();
            st.pop();
            if (t < currentMin) {
                currentMin = 2 * currentMin - t;
            }
        } else if (type == 3) { // top
            if (st.empty()) cout << -1 << "\n";
            else {
                long long t = st.top();
                if (t >= currentMin) cout << t << "\n";
                else cout << currentMin << "\n";
            }
        } else if (type == 4) { // getMin
            if (st.empty()) cout << -1 << "\n";
            else cout << currentMin << "\n";
        }
    }
}
