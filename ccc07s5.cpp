#include <bits/stdc++.h>

using namespace std;

#define MAX 30000

int T;
int N, K, W;
int arr[MAX];
int diff[MAX];
int dp[501][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int t = 0; t < T; t++) {
        memset(diff, 0, sizeof(diff));
        memset(dp, 0, 4 * 501 * MAX);
        cin >> N >> K >> W;
        for (int i = 0; i < N; i++) {
            cin >> arr[i];
        }
        for (int i = 0; i < W; i++) {
            diff[0] += arr[i];
        }
        for (int i = 1; i < N; i++) {
            if (i + W - 1 < N) {
                diff[i] = diff[i - 1] + arr[i + W - 1] - arr[i - 1];
            } else {
                diff[i] = diff[i - 1] - arr[i - 1];
            }
        }
        for (int i = 1; i < K; i++) {
            for (int j = 1; j <= K; j++) {
                dp[i][j - 1] = diff[N - j];
            }
        }
        for (int i = 1; i <= K; i++) {
            for (int j = W; j < N; j++) {
                dp[i][j] = max(dp[i][j - 1], dp[i - 1][j - W] + diff[N - j - 1]);
            }
        }
        cout << dp[K][N - 1] << "\n";
    }
}