#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> h(n);
    for (int i = 0; i < n; i++) cin >> h[i];

    stack<int> st;
    int maxArea = 0;
    int i = 0;

    while (i < n) {
        if (st.empty() || h[st.top()] <= h[i]) {
            st.push(i++);
        } else {
            int top = st.top(); st.pop();
            int width = st.empty() ? i : i - st.top() - 1;
            int area = h[top] * width;
            if (area > maxArea) maxArea = area;
        }
    }

    while (!st.empty()) {
        int top = st.top(); st.pop();
        int width = st.empty() ? i : i - st.top() - 1;
        int area = h[top] * width;
        if (area > maxArea) maxArea = area;
    }

    cout << maxArea;
}
