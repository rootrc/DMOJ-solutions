#include <bits/stdc++.h>

using namespace std;

#define MAX 31

int N;
int dp[MAX][MAX][MAX][MAX];

bool f(int a, int b, int c, int d) {
    if (a < 0 || b < 0 || c < 0 || d < 0) {
        return true;
    }
    if (dp[a][b][c][d] != -1) {
        return dp[a][b][c][d];
    }
    dp[a][b][c][d] = !(f(a - 2, b - 1, c, d - 2) && f(a - 1, b - 1, c - 1, d - 1) && f(a, b, c - 2, d - 1) && f(a, b - 3, c, d) && f(a - 1, b, c, d - 1));
    return dp[a][b][c][d];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int a = 0; a < MAX; a++) {
        for (int b = 0; b < MAX; b++) {
            for (int c = 0; c < MAX; c++) {
                for (int d = 0; d < MAX; d++) {
                    dp[a][b][c][d] = -1;
                }
            }
        }
    }
    cin >> N;
    int a, b, c, d;
    for (int i = 0; i < N; i++) {
        cin >> a >> b >> c >> d;
        if (f(a, b, c, d)) {
            cout << "Patrick\n";
        } else {
            cout << "Roland\n";
        }
    }
}