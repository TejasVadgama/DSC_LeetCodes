#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    string s;
    cin >> s;

    vector<int> count(26, 0);
    queue<char> q;

    for (char c : s) {
        count[c - 'a']++;
        q.push(c);

        while (!q.empty() && count[q.front() - 'a'] > 1) {
            q.pop();
        }

        if (q.empty()) cout << '#';
        else cout << q.front();
    }
}
