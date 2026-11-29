#include <bits/stdc++.h>

using namespace std;

/*
 * Complete the 'substrings' function below.
 *
 * The function is expected to return an INTEGER.
 * The function accepts STRING n as parameter.
 */


int substrings(string n) {
    long long MOD = 1000000007;

    long long prev = 0;
    long long ans = 0;

    for (int i = 0; i < (int)n.length(); i++) {
        int digit = n[i] - '0';

        prev = (prev * 10 + digit * (i + 1)) % MOD;

        ans = (ans + prev) % MOD;
    }

    return (int)ans;
}


int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string n;
    getline(cin, n);

    int result = substrings(n);

    fout << result << "\n";

    fout.close();

    return 0;
}
