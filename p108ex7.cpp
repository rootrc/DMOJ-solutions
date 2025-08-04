#include <bits/stdc++.h>

using namespace std;

int T, N;

int main() {
    cin.sync_with_stdio(true);
    cin.tie(0);
    cin >> T;
    for (int i = 0; i < T; i++) {
        cin >> N;
        if (N <= 30) {
            cout << "38\n";
        } else if (N <= 50) {
            cout << "55\n";
        } else if (N <= 100) {
            cout << "73\n";
        } else {
            cout << 73 + 24 * ((N-101) / 50 + 1) << "\n";
        }
    }
}