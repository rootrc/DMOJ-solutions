#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, W;
long long dp[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> W;
    int w, v;
    for (int i = 0; i < N; i++) {
        cin >> w >> v;
        for (int j = W; j >= w; j--) {
            dp[j] = max(dp[j], dp[j - w] + v);
        }
    }
    cout << dp[W] << "\n";
}