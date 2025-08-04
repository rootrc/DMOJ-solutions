#include <bits/stdc++.h>

using namespace std;

int T, N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int i = 0; i < T; i++) {
        cin >> N;
        if (N == 2) {
            cout << "2\n";
        } else {
            cout << N - 1 << "\n";
        }
    }
}