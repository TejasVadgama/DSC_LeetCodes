#include <iostream>
using namespace std;

int main() {
    string s1, s2, s3;
    cin >> s1 >> s2 >> s3;

    if (s1.size() + s2.size() != s3.size()) {
        cout << "No";
        return 0;
    }

    int i = 0, j = 0, k = 0;
    while (k < (int)s3.size()) {
        if (i < (int)s1.size() && s1[i] == s3[k]) i++;
        else if (j < (int)s2.size() && s2[j] == s3[k]) j++;
        else {
            cout << "No";
            return 0;
        }
        k++;
    }
    cout << "Yes";
}
