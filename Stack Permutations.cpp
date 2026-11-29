#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> A(n), B(n);
    for (int i = 0; i < n; i++) cin >> A[i];
    for (int i = 0; i < n; i++) cin >> B[i];

    stack<int> st;
    int j = 0;

    for (int i = 0; i < n; i++) {
        st.push(A[i]);

        while (!st.empty() && j < n && st.top() == B[j]) {
            st.pop();
            j++;
        }
    }

    if (j == n && st.empty()) cout << "Yes";
    else cout << "No";
}
