#include <bits/stdc++.h>

using namespace std;

#define MAX 150000

int N;
int prefix[3][MAX + 1];
int arr[3][MAX];
int dp[8][3][MAX];

int recurse(int i, int cur, int bitmask) {
    if (bitmask == 7) {
        return prefix[cur][N] - prefix[cur][i - 1];
    }
    if (i >= N) {
        return 1e9;
    }
    if (dp[bitmask][cur][i] != -1) {
        return dp[bitmask][cur][i];
    }
    int ans = 1e9;
    for (int j = 0; j < 3; j++) {
        if (j == cur || !(bitmask & (1 << j))) {
            ans = min(ans, arr[cur][i - 1] + recurse(i + 1, j, bitmask | (1 << j)));
        }
    }
    dp[bitmask][cur][i] = ans;
    return ans;
}
int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dp, -1, sizeof(dp));
    cin >> N;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < N; j++) {
            cin >> arr[i][j];
            prefix[i][j + 1] = prefix[i][j] + arr[i][j];
        }
    }
    int ans = 1e9;
    for (int i = 0; i < 3; i++) {
        ans = min(ans, recurse(1, i, 1 << i));
    }
    cout << ans << "\n";
}