#include <bits/stdc++.h>

using namespace std;

int H;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> H;
    int p = 1;
    for (int i = 0; i < H; i++) {
        for (int j = 0; j < p; j++) {
            cout << "*";
        }
        for (int j = 0; j < H * 2 - p * 2; j++) {
            cout << " ";
        }
        for (int j = 0; j < p; j++) {
            cout << "*";
        }
        if (i >= H / 2) {
            p -= 2;
        } else {
            p += 2;
        }
        cout << "\n";
    }
}