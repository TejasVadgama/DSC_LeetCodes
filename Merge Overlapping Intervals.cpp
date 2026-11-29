#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<pair<int,int>> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i].first >> v[i].second;
    }

    sort(v.begin(), v.end());

    vector<pair<int,int>> res;
    for (int i = 0; i < n; i++) {
        if (res.empty() || v[i].first > res.back().second) {
            res.push_back(v[i]);
        } else {
            res.back().second = max(res.back().second, v[i].second);
        }
    }

    for (auto &p : res) {
        cout << p.first << " " << p.second << "\n";
    }
}
