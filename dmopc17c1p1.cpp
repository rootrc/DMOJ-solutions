#include <bits/stdc++.h>

using namespace std;

#define MAX 1001

int R, C, Q;
bool arr[2][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> R >> C;
    char c;
    for (int i = 1; i <= R; i++) {
        for (int j = 1; j <= C; j++) {
            cin >> c;
            if (c == 'X') {
                arr[0][i] = 1;
                arr[1][j] = 1;
            }
        }
    }
    cin >> Q;
    int x, y;
    for (int i = 0; i < Q; i++) {
        cin >> x >> y;
        if (arr[1][x] || arr[0][y]) {
            cout << "Y\n";
        } else {
            cout << "N\n";
        }
    }
}