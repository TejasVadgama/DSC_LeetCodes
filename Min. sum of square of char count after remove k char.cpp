#include <iostream>
#include <string>
#include <vector>
#include <queue>
using namespace std;

int main() {
    string s;
    int k;
    cin >> s >> k;

    vector<int> freq(26, 0);
    for (char c : s) freq[c - 'a']++;

    priority_queue<int> pq;
    for (int f : freq)
        if (f > 0) pq.push(f);

    while (k > 0 && !pq.empty()) {
        int top = pq.top(); pq.pop();
        top--;
        k--;
        if (top > 0) pq.push(top);
    }

    long long ans = 0;
    while (!pq.empty()) {
        long long f = pq.top(); pq.pop();
        ans += f * f;
    }

    cout << ans;
}
