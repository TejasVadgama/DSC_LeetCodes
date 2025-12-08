#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<string> strs(n);
    for (int i = 0; i < n; i++) {
        cin >> strs[i];
    }

    if (n == 0) {
        cout << "";
        return 0;
    }

    string prefix = strs[0];

    for (int i = 1; i < n; i++) {
        int j = 0;
        while (j < prefix.size() && j < strs[i].size() && prefix[j] == strs[i][j]) {
            j++;
        }
        prefix = prefix.substr(0, j);
        if (prefix == "") break;
    }

    cout << prefix;
    return 0;
}
