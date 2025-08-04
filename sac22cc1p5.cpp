#include <bits/stdc++.h>

using namespace std;

#define MAX 151

int N, K;
long long C[MAX];
long long H[MAX];
long long dp[MAX][MAX];
long long cost[MAX][MAX];

inline long long f(int l, int r) {
    vector<pair<long long, long long>> v;
    long long total = 0;
    for (int i = l; i <= r; i++) {
        v.push_back({H[i], C[i]});
        total += C[i];
    }
    sort(v.begin(), v.end());
    total /= 2;
    long long median = 0;
    for (auto [val, cnt] : v) {
        if (cnt >= total) {
            median = val;
            break;
        }
        total -= cnt;
    }
    long long ans = 0;
    for (int i = l; i <= r; i++) {
        ans += C[i] * abs(median - H[i]);
    }
    return ans;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dp, 0x3f, sizeof(dp));
    memset(dp[0], 0, sizeof(dp[0]));
    cin >> N >> K;
    for (int i = 1; i <= N; i++) {
        cin >> C[i];
    }
    for (int i = 1; i <= N; i++) {
        cin >> H[i];
    }
    for (int l = 1; l <= N; ++l){
        for (int r = l; r <= N; ++r){
            cost[l][r] = f(l, r);
        }
    }
    for (int i = 1; i <= N; i++) {
        dp[i][0] = dp[i - 1][0] + C[i] * H[i];
        for (int j = 1; j <= i; j++) {
            for (int k = 1; k <= K; k++) {
                dp[i][k] = min(dp[i][k], dp[j - 1][k - 1] + cost[j][i]);
            }
        }
    }
    cout << *min_element(dp[N], dp[N] + K + 1) << "\n";
}