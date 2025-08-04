#include <bits/stdc++.h>

using namespace std;

#define MAX 256128

int T, N, M;
vector<pair<int, int>> v;
long long dp[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int t = 0; t < T; t++) {
        v.clear();
        cin >> N >> M;
        int a, b;
        for (int i = 0; i < N; i++) {
            cin >> a >> b;
            v.push_back({a, b});
        }
        for (int i = 0; i < M; i++) {
            cin >> a >> b;
            v.push_back({-a, b});
        }
        random_shuffle(v.begin(), v.end());
        memset(dp, -0x3f, sizeof(dp));
        dp[MAX / 2] = 0;
        for (auto [w, v] : v) {
            if (w > 0) {
                for (int i = MAX - 1; i >= w; i--) {
                    dp[i] = max(dp[i], dp[i - w] + v);
                }
            } else {
                for (int i = 0; i < MAX + w; i++) {
                    dp[i] = max(dp[i], dp[i - w] + v);
                }
            }
        }
        cout << dp[MAX / 2] << "\n";
    }
}