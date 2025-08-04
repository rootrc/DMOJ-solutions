#include <bits/stdc++.h>

using namespace std;

#define MAX 100

pair<int, int> directions[8] = {{1, 0}, {1, 1}, {0, 1}, {-1, 1}, {-1, 0}, {-1, -1}, {0, -1}, {1, -1}};
string str;
int R, C;
char arr[MAX][MAX];
int ans;

void f(int r, int c, int idx, int d, bool turn) {
    if (!turn && idx != 0 && idx != str.size() - 1) {
        f(r, c, idx, (d + 2) % 8, 1);
        f(r, c, idx, (d + 6) % 8, 1);
    }
    if (arr[r][c] != str[idx]) {
        return;
    }
    if (idx == str.size() - 1) {
        ans++;
        return;
    }
    r += directions[d].first;
    c += directions[d].second;
    if (r < 0 || c < 0 || r >= R || c >= C) {
        return;
    }
    idx++;
    f(r, c, idx, d, turn);
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str >> R >> C;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            cin >> arr[i][j];
        }
    }
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            for (int d = 0; d < 8; d++) {
                f(i, j, 0, d, 0);
            }
        }
    }
    cout << ans << "\n";
}