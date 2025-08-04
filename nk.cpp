#include <bits/stdc++.h>

using namespace std;

#define MAX 100

int N, K;

long long dp[MAX + 1][2551];

void print(__int128 x) {
    if (x > 9) print(x / 10);
    putchar(x % 10 + '0');
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    dp[0][0] = 1;
    dp[1][0] = 1;
    dp[1][1] = 1;
    for (int i = 2; i <= N; i++) {
        memcpy(dp[i], dp[i - 1], sizeof(dp[i]));
        for (int j = 2550; j >= i; j--) {
            dp[i][j] += dp[i - 2][j - i];
        }
    }
    __int128 ans = 0;
    for (int i = K + 1; i <= 2550; i++) {
        ans += dp[N][i];
    }
    print(ans);
}