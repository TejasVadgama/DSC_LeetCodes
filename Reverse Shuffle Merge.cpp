#include <bits/stdc++.h>

using namespace std;

/*
 * Complete the 'reverseShuffleMerge' function below.
 *
 * The function is expected to return a STRING.
 * The function accepts STRING s as parameter.
 */


string reverseShuffleMerge(string s) {
    reverse(s.begin(), s.end());

    int total[26] = {0};
    int used[26] = {0};
    int need[26] = {0};

    for (int i = 0; i < s.length(); i++) {
        total[s[i] - 'a']++;
    }

    for (int i = 0; i < 26; i++) {
        need[i] = total[i] / 2;
    }

    string ans = "";

    for (int i = 0; i < s.length(); i++) {
        char c = s[i];
        int x = c - 'a';

        total[x]--;

        if (used[x] == need[x]) {
            continue;
        }

        while (!ans.empty() && ans.back() > c) {
            int y = ans.back() - 'a';

            if (used[y] - 1 + total[y] >= need[y]) {
                used[y]--;
                ans.pop_back();
            }
            else {
                break;
            }
        }

        ans += c;
        used[x]++;
    }

    return ans;
}


int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string s;
    getline(cin, s);

    string result = reverseShuffleMerge(s);

    fout << result << "\n";

    fout.close();

    return 0;
}
