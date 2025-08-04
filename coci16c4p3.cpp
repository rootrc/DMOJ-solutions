#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N;
int dp[2][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dp, -0x3f, sizeof(dp));
    dp[0][0] = 0;
    cin >> N;
    int a;
    int sum = 0;
    for (int i = 0; i < N; i++) {
        cin >> a;
        sum += a;
        for (int j = 0; j <= sum; j++) {
            dp[i & 1 ^ 1][j] = max({dp[i & 1][j], dp[i & 1][j + a] + a, dp[i & 1][abs(j - a)] + a});
        }
    }
    cout << sum - dp[N & 1][0] / 2 << "\n";
}