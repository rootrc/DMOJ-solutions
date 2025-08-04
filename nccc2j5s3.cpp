#include <bits/stdc++.h>

using namespace std;

#define MAX 31

int N, M;
int smaller[MAX];
int larger[MAX];
long long dp[MAX][MAX];

long long f(int r, int c) {
    if (dp[r][c] != -1) {
        return dp[r][c];
    }
    dp[r][c] = 0;
    for (int i = smaller[r]; i < min(larger[r], c); i++) {
        dp[r][c] += f(r + 1, i + 1);
    }
    return dp[r][c];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dp, -1, sizeof(dp));
    cin >> M >> N;
    char c;
    for (int i = 0; i < M; i++) {
        smaller[i] = -1;
        larger[i] = N;
        for (int j = 0; j < N; j++) {
            cin >> c;
            if (c == 'R') {
                if (larger[i] == N) {
                    larger[i] = j;
                }
            } else if (c == 'B') {
                smaller[i] = j;
            }
        }
    }
    for (int j = 0; j <= N; j++) {
        dp[M][j] = 1;
    }
    cout << f(0, N) << "\n";
}