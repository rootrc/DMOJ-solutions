#include <bits/stdc++.h>

using namespace std;

int X, M;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> X >> M;
    for (int i = 1; i <= 100; i++) {
        if (X * i % M == 1) {
            cout << i << "\n";
            return 0;
        }
    }
    cout << "No such integer exists.\n";
}