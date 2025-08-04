#include <bits/stdc++.h>

using namespace std;

#define MAX 100000
#define MOD 1000000007

int N;
long long arr[MAX];
long long arr2[MAX];
long long dp[MAX][2];

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < N - 1; i++) {
        cin >> arr2[i];
    }
    dp[0][0] = 1;
    for (int i = 1; i <= N; i++) {
        dp[i][0] = (dp[i - 1][0] * (arr[i - 1] + arr2[i - 2])) % MOD + (dp[i - 1][1] * (arr[i - 1] + arr2[i - 2] - 1)) % MOD;
        dp[i][0] %= MOD;
        dp[i][1] = (dp[i - 1][0] + dp[i - 1][1]) * arr2[i - 1];
        dp[i][1] %= MOD;
    }
    cout << dp[N][0] << "\n";
}