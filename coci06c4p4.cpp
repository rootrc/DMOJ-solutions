#include <bits/stdc++.h>

using namespace std;

#define MAXN 1001
#define MAXC 10001
#define MOD 1000000007

int N, C;
int dp[MAXN][MAXC];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> C;
    dp[1][0] = 1;
    for (int i = 2; i <= N; i++) {
        dp[i][0] = 1;
        for (int j = 1; j < i; j++) {
            dp[i][j] = (dp[i][j - 1] + dp[i - 1][j]) % MOD;
        }
        for (int j = i; j <= C; j++) {
            dp[i][j] = ((long long) dp[i][j - 1] + (long long) dp[i - 1][j] - (long long) dp[i - 1][j - i] + MOD) % MOD;
        }
    }
    cout << dp[N][C] << "\n";
}