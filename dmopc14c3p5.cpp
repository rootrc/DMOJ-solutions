#include <bits/stdc++.h>

using namespace std;

int N, M;
bool arr[20][50];
int dp[51][(1 << 20) + 1];

int solve(int n, int b) {
    if (dp[n][b] == -1) {
        if (n == 0) {
            if (b == 0) {
                dp[n][b] = 0;
            } else {
                dp[n][b] = 1000000000;
            }
        } else {
            int b2 = b;
            for (int i = 0; i < N; i++) {
                if (arr[i][n - 1]) {
                    b2 = b2 & ~(1 << i);
                }
            }
            dp[n][b] = min(solve(n - 1, b), solve(n - 1, b2) + 1);
        }
    }
    return dp[n][b];
}

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> M;
    string str;
    int index = 0;
    for (int i = 1; i <= N; i++) {
        cin >> str;
        for (char c : str) {
            if (c == 'X') {
                for (int j = 0; j < M; j++) {
                    arr[index][j] = (str[j] == 'X');
                }
                index++;
                break;
            }
        }
    }
    N = index;
    memset(dp, -1, sizeof(dp));
    int ans = solve(M, (1 << N) - 1);
    if (ans == 0) {
        cout << "1\n";
        cout << "1\n";
        return 0;
    }
    cout << ans << "\n";
    int b = (1 << N) - 1;
    for (int n = M; n > 0; n--) {
        int b2 = b;
        for (int i = 0; i < N; i++) {
            if (arr[i][n - 1]) {
                b2 = b2 & ~(1 << i);
            }
        }
        if (dp[n][b] == dp[n - 1][b2] + 1) {
            cout << n << " ";
            b = b2;
        }
    }
    cout << "\n";
}