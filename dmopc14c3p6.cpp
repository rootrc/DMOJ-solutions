#include <bits/stdc++.h>

using namespace std;

#define MAX 10001

int N, T;
int dp[2][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> T;
    int w, v;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> w >> v;
            for (int k = 0; k < w; k++) {
                dp[i & 1][k] = max(dp[i & 1][k], dp[(i & 1) ^ 1][k]);
            }
            for (int k = w; k <= T; k++) {
                dp[i & 1][k] = max(dp[i & 1][k], max(dp[(i & 1) ^ 1][k], dp[(i & 1) ^ 1][k - w] + v));
            }
        }
    }
    cout << dp[(N & 1) ^ 1][T] << "\n";
}