#include <iostream>
#include <vector>
#include <queue>
#include <unordered_set>
using namespace std;

int main() {
    string beginWord, endWord;
    cin >> beginWord >> endWord;

    int n;
    cin >> n;
    vector<string> wordList(n);
    for (int i = 0; i < n; i++) cin >> wordList[i];

    unordered_set<string> dict(wordList.begin(), wordList.end());
    if (!dict.count(endWord)) {
        cout << 0;
        return 0;
    }

    queue<pair<string,int>> q;
    q.push({beginWord, 1});

    while (!q.empty()) {
        auto [word, steps] = q.front(); q.pop();

        if (word == endWord) {
            cout << steps;
            return 0;
        }

        for (int i = 0; i < (int)word.size(); i++) {
            char original = word[i];
            for (char c = 'a'; c <= 'z'; c++) {
                if (c == original) continue;
                word[i] = c;
                if (dict.count(word)) {
                    dict.erase(word);
                    q.push({word, steps + 1});
                }
            }
            word[i] = original;
        }
    }

    cout << 0;
}
