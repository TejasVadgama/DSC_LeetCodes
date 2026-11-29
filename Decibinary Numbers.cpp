    #include <bits/stdc++.h>
using namespace std;

const int MAX_VALUE = 300000;
const int POSITIONS = 19;
const long long LIMIT = 10000000000000000LL;

long long ways[POSITIONS][MAX_VALUE + 1];
long long prefixCount[MAX_VALUE + 1];

void prepare() {
    for (int i = 0; i <= 9; i++) {
        ways[0][i] = 1;
    }

    for (int pos = 1; pos < POSITIONS; pos++) {
        long long weight = 1LL << pos;

        for (int v = 0; v <= MAX_VALUE; v++) {
            long long total = 0;

            int maxDigit = min(9, (int)(v / weight));

            for (int d = 0; d <= maxDigit; d++) {
                total += ways[pos - 1][v - d * weight];

                if (total >= LIMIT) {
                    total = LIMIT;
                    break;
                }
            }

            ways[pos][v] = total;
        }
    }

    prefixCount[0] = ways[POSITIONS - 1][0];

    for (int v = 1; v <= MAX_VALUE; v++) {
        prefixCount[v] = prefixCount[v - 1] + ways[POSITIONS - 1][v];

        if (prefixCount[v] > LIMIT) {
            prefixCount[v] = LIMIT;
        }
    }
}

long long decibinaryNumbers(long long x) {
    int value = lower_bound(
        prefixCount,
        prefixCount + MAX_VALUE + 1,
        x
    ) - prefixCount;

    long long rank = x;

    if (value > 0) {
        rank -= prefixCount[value - 1];
    }

    long long remaining = value;
    long long ans = 0;

    long long power10[POSITIONS];
    power10[0] = 1;

    for (int i = 1; i < POSITIONS; i++) {
        power10[i] = power10[i - 1] * 10;
    }

    for (int pos = POSITIONS - 1; pos >= 0; pos--) {
        long long weight = 1LL << pos;

        for (int d = 0; d <= 9; d++) {
            long long used = d * weight;

            if (used > remaining) {
                break;
            }

            long long count;

            if (pos == 0) {
                count = (remaining == used) ? 1 : 0;
            }
            else {
                count = ways[pos - 1][remaining - used];
            }

            if (rank > count) {
                rank -= count;
            }
            else {
                ans += d * power10[pos];
                remaining -= used;
                break;
            }
        }
    }

    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    prepare();

    int q;
    cin >> q;

    while (q--) {
        long long x;
        cin >> x;

        cout << decibinaryNumbers(x) << "\n";
    }

    return 0;
}
