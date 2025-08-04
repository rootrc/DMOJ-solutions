#include <bits/stdc++.h>

using namespace std;

#define MAX 10000

int N, M;
int dp[2][MAX + 1];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dp, -1, sizeof(dp));
    cin >> N >> M;
    dp[0][M] = 0;
    int w, v;
    for (int i = 0; i < N; i++) {
        cin >> w >> v;
        for (int j = 0; j <= MAX; j++) {
            if (dp[i & 1][j] != -1) {
                dp[(i & 1) ^ 1][j] = max(dp[(i & 1) ^ 1][j], dp[i & 1][j]);
                if (j >= w) {
                    dp[(i & 1) ^ 1][j - w + v] = max(dp[(i & 1) ^ 1][j - w + v], dp[i & 1][j] + 1);
                }
            }
        }
    }
    int ans = -1;
    int idx = -1;
    for (int i = MAX; i >= 0; i--) {
        if (dp[N & 1][i] > ans) {
            ans = dp[N & 1][i];
            idx = i;
        }
    }
    cout << ans << " " << idx << "\n";
}