#include <bits/stdc++.h>

using namespace std;

#define MAX 10001

int N, T;
int dp[2][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> T;
    int L, wl, vl;
    for (int i = 0; i < N; i++) {
        int w = 0;
        int v = 0;
        cin >> L;
        for (int j = 0; j < L; j++) {
            cin >> wl >> vl;
            w += wl;
            v += vl;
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