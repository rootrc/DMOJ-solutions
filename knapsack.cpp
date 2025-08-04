#include <bits/stdc++.h>

using namespace std;

#define MAX 5001

int N, M;
long long dp[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    long long n, w, v;
    for (int i = 0; i < N; i++) {
        cin >> n >> w >> v;
        long long k = 1;
        while (k <= n) {
            for (int j = MAX - 1; j >= w * k; j--) {
                dp[j] = max(dp[j], dp[j - w * k] + v * k);
            }
            n -= k;
            k <<= 1;
        }
        if (n > 0) {
            for (int j = MAX - 1; j >= w * n; j--) {
                dp[j] = max(dp[j], dp[j - w * n] + v * n);
            }
        }
    }
    long long ans = LLONG_MIN;
    int c, f;
    for (int i = 0; i < M; i++) {
        cin >> c >> f;
        ans = max(ans, dp[c] - f);
    }
    cout << ans << "\n";
}