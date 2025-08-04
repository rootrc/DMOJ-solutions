#include <bits/stdc++.h>

using namespace std;

int N, n;

int main() {
    cin.sync_with_stdio(true);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> n;
        if (n > 100) {
            cout << "X\n";
        } else if (n >= 80) {
            cout << "A\n";
        } else if (n >= 70) {
            cout << "B\n";
        } else if (n >= 60) {
            cout << "C\n";
        } else if (n >= 50) {
            cout << "D\n";
        } else if (n >= 0) {
            cout << "F\n";
        } else {
            cout << "X\n";
        }
    }
}