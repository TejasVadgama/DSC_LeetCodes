#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> a(n), b(m);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < m; i++) cin >> b[i];

    // UNION
    vector<int> uni;
    int i=0, j=0;
    while (i<n && j<m) {
        if (a[i] < b[j]) uni.push_back(a[i++]);
        else if (b[j] < a[i]) uni.push_back(b[j++]);
        else uni.push_back(a[i]), i++, j++;
    }

    while (i<n) uni.push_back(a[i++]);
    while (j<m) uni.push_back(b[j++]);

    cout << "Union: ";
    for (int x : uni) cout << x << " ";

    // INTERSECTION
    cout << "\nIntersection: ";
    i = j = 0;
    while (i<n && j<m) {
        if (a[i] < b[j]) i++;
        else if (b[j] < a[i]) j++;
        else cout << a[i] << " ", i++, j++;
    }
}
