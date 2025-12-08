#include <iostream>
#include <vector>
using namespace std;

void sort012(vector<int> &a) {
    int c0=0,c1=0,c2=0;
    for (int x : a) {
        if (x == 0) c0++;
        else if (x == 1) c1++;
        else c2++;
    }
    int idx = 0;
    while (c0--) a[idx++] = 0;
    while (c1--) a[idx++] = 1;
    while (c2--) a[idx++] = 2;
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n);

    for (int i = 0; i < n; i++) cin >> a[i];

    sort012(a);

    for (int x : a) cout << x << " ";
}
