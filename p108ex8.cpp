#include <bits/stdc++.h>

using namespace std;

int N, deg;

int main() {
    cin.sync_with_stdio(true);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> deg;
        if (deg <= 45) {
            cout << "N\n";
        } else if (deg <= 135) {
            cout << "E\n";
        } else if (deg <= 225) {
            cout << "S\n";
        } else if (deg < 315) {
            cout << "W\n";
        } else {
            cout << "N\n";
        }
    }
}