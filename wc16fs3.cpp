#include <bits/stdc++.h>

using namespace std;

#define MAX 401

int N, K;
int arr[MAX];
int psa[MAX][MAX];
int dp[MAX][MAX];

int f(int r, int k) {
    if (k == 0) {
        return psa[r][r];
    }
    if (dp[r][k] != -1) {
        return dp[r][k];
    }
    dp[r][k] = 1e9;
    for (int l = k; l < r; l++) {
        dp[r][k] = min(dp[r][k], f(l, k - 1) + (psa[r - l][r] - psa[r - l][l]));
    }
    return dp[r][k];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            psa[i][j] = psa[i][j - 1] + max(i - arr[j] - 1, 0);
        }
    }
    memset(dp, -1, sizeof(dp));
    cout << f(N, K) << "\n";
}