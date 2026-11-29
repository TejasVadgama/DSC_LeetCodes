#include <bits/stdc++.h>

using namespace std;

string ltrim(const string &);
string rtrim(const string &);
vector<string> split(const string &);

/*
 * Complete the 'primeXor' function below.
 *
 * The function is expected to return an INTEGER.
 * The function accepts INTEGER_ARRAY a as parameter.
 */


int primeXor(vector<int> a) {
    const int MOD = 1000000007;
    const int SIZE = 8192;

    vector<int> freq(4501, 0);

    for (int i = 0; i < (int)a.size(); i++) {
        freq[a[i]]++;
    }

    vector<long long> dp(SIZE, 0);
    vector<long long> nextDP(SIZE, 0);

    dp[0] = 1;

    for (int v = 0; v <= 4500; v++) {
        if (freq[v] == 0) {
            continue;
        }

        int even = freq[v] / 2 + 1;
        int odd = (freq[v] + 1) / 2;

        for (int x = 0; x < SIZE; x++) {
            nextDP[x] = (dp[x] * even +
                         dp[x ^ v] * odd) % MOD;
        }

        dp.swap(nextDP);
    }

    vector<bool> prime(SIZE, true);

    prime[0] = false;
    prime[1] = false;

    for (int i = 2; i * i < SIZE; i++) {
        if (prime[i]) {
            for (int j = i * i; j < SIZE; j += i) {
                prime[j] = false;
            }
        }
    }

    long long ans = 0;

    for (int i = 2; i < SIZE; i++) {
        if (prime[i]) {
            ans = (ans + dp[i]) % MOD;
        }
    }

    return (int)ans;
}


int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string q_temp;
    getline(cin, q_temp);

    int q = stoi(ltrim(rtrim(q_temp)));

    for (int q_itr = 0; q_itr < q; q_itr++) {
        string n_temp;
        getline(cin, n_temp);

        int n = stoi(ltrim(rtrim(n_temp)));

        string a_temp_temp;
        getline(cin, a_temp_temp);

        vector<string> a_temp = split(rtrim(a_temp_temp));

        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            int a_item = stoi(a_temp[i]);

            a[i] = a_item;
        }

        int result = primeXor(a);

        fout << result << "\n";
    }

    fout.close();

    return 0;
}

string ltrim(const string &str) {
    string s(str);

    s.erase(
        s.begin(),
        find_if(s.begin(), s.end(), not1(ptr_fun<int, int>(isspace)))
    );

    return s;
}

string rtrim(const string &str) {
    string s(str);

    s.erase(
        find_if(s.rbegin(), s.rend(), not1(ptr_fun<int, int>(isspace))).base(),
        s.end()
    );

    return s;
}

vector<string> split(const string &str) {
    vector<string> tokens;

    string::size_type start = 0;
    string::size_type end = 0;

    while ((end = str.find(" ", start)) != string::npos) {
        tokens.push_back(str.substr(start, end - start));

        start = end + 1;
    }

    tokens.push_back(str.substr(start));

    return tokens;
}
