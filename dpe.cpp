#include <bits/stdc++.h>

using namespace std;

#define MAX 101

int N, W;
int w[MAX];
int v[MAX];
long long dp[MAX * 1000];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> W;
    for (int i = 0; i < N; i++) {
        cin >> w[i] >> v[i];
    }
    int maxV = 0;
    for (int i = 0; i < N; i++) {
        maxV += v[i];
    }
    for (int i = 1; i <= maxV; i++) {
        dp[i] = INT_MAX;
    }
    for (int i = 0; i < N; i++) {
        for (int j = maxV - v[i]; j >= 0; j--) {
            dp[j + v[i]] = min(dp[j + v[i]], dp[j] + w[i]);
        }
    }
    long long ans = 0;
    for (int i = 0; i <= maxV; i++) {
        if (dp[i] <= W) {
            ans = max(ans, (long long) i);
        }
    }
    cout << ans << "\n";
}