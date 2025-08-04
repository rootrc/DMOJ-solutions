#include <bits/stdc++.h>

using namespace std;

int N;
int prefix[404];
short dp[404][404];

bool solve(int l, int r) {
    if (dp[l][r] != -1) {
        return dp[l][r];
    }
    if (l >= r) {
        dp[l][r] = 1;
        return dp[l][r];
    }
    for (int i = l; i <= r; i++) {
        for (int j = r; j >= i; j--) {
            if (prefix[i] - prefix[l - 1] < prefix[r] - prefix[j - 1]) {
                break;
            }
            if (prefix[i] - prefix[l - 1] == prefix[r] - prefix[j - 1]) {
                if (solve(l, i) && solve(i + 1, j - 1) && solve(j, r)) {
                    dp[l][r] = 1;
                    return dp[l][r];
                }
                break;
            }
        }
    }
    dp[l][r] = 0;
    return dp[l][r];
}

int main() {
    cin.sync_with_stdio(false);
    cin.tie(0);
    cin >> N;
    memset(dp, -1, sizeof(dp));
    for (int i = 1; i <= N; i++) {
        cin >> prefix[i];
        prefix[i] += prefix[i - 1];
    }
    int ans = 0;
    for (int i = 1; i <= N; i++) {
        for (int j = i; j <= N; j++) {
            if (solve(i, j)) {
                ans = max(ans, prefix[j] - prefix[i - 1]);
            }
        }
    }
    cout << ans << "\n";
}