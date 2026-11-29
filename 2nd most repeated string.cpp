#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main() {
    int N;
    cin >> N;

    vector<string> arr(N);
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    map<string, int> freq;
    for (string s : arr) {
        freq[s]++;
    }

    string most = "", second = "";
    int f1 = 0, f2 = 0;

    for (auto &p : freq) {
        if (p.second > f1) {
            f2 = f1;
            second = most;

            f1 = p.second;
            most = p.first;
        }
        else if (p.second > f2 && p.second != f1) {
            f2 = p.second;
            second = p.first;
        }
    }

    cout << second;
    return 0;
}
