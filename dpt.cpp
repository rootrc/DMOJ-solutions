#include <bits/stdc++.h>

using namespace std;

#define MAX 3001
#define MOD 1000000007

int N;
string str;
int dp[MAX][MAX];
int psa[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> str;
    dp[1][1] = 1;
    for (int i = 2; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            psa[j] = (psa[j - 1] + dp[i - 1][j]) % MOD;
        }
        for (int j = 1; j <= i; j++) {
            if (str[i - 2] == '>') {
                dp[i][j] = (psa[N] - psa[j - 1] + MOD) % MOD;
            } else {
                dp[i][j] = psa[j - 1];
            }
        }
    }
    int ans = 0;
    for (int i = 1; i <= N; i++) {
        ans += dp[N][i];
        ans %= MOD;
    }
    cout << ans << "\n";
}