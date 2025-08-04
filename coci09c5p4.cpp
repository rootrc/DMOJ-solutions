#include <bits/stdc++.h>

using namespace std;

#define MAX 101

int N, K;
int arr[MAX];
int dp[MAX][MAX][5];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    memset(dp, 0x3f, sizeof(dp));
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
        for (int k = 0; k < K; k++) {
            dp[i][i][k] = max(K - k - 1, 0);
        }
    }
    for (int len = 2; len <= N; len++) {
        for (int l = 0; l + len - 1 < N; l++) {
            int r = l + len - 1;
            for (int k = K - 1; k >= 0; k--) {
                int nextK = k + 1;
                if (k + 1 == K) {
                    nextK = k;
                }
                dp[l][r][k] = min(dp[l][r][k], dp[l][r][nextK] + 1);
                dp[l][r][k] = min(dp[l][r][k], dp[l][l][k] + dp[l + 1][r][0]);
                if (arr[l] == arr[l + 1]) {
                    dp[l][r][k] = min(dp[l][r][k], dp[l + 1][r][nextK]);
                }
                for (int j = l + 2; j <= r; j++) {
                    if (arr[l] == arr[j]) {
                        dp[l][r][k] = min(dp[l][r][k], dp[l + 1][j - 1][0] + dp[j][r][nextK]);
                    }
                }
            }
        }
    }
    cout << dp[0][N - 1][0] << "\n";
}