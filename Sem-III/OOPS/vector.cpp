#include <bits/stdc++.h>
using namespace std;

bool swapornot(int a, int b) {
    return a > b; // true if a should come after b
}

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (swapornot(a[i], a[j])) {
                swap(a[i], a[j]);
            }
        }
    }

    for (int i = 0; i < n; i++) {
        cout << a[i] << '\n';
    }

    return 0;
}
