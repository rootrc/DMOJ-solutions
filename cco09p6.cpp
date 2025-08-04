#include <bits/stdc++.h>

using namespace std;

#define MAX 101
#define MAXC 100001

int C, D, K;
double w[MAX];
int v[MAX];
double dp[MAXC];
double dp2[MAXC];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int i = 1; i < MAXC; ++i) {
        dp[i] = -1;
    }
    cin >> C >> D >> K;
    vector<pair<int, double>> coins;
    for (int i = 1; i <= D; i++) {
        cin >> v[i] >> w[i];
        coins.push_back({v[i], w[i]});
    }
    sort(coins.begin(), coins.end());
    coins.push_back({MAXC, -1});
    int idx = -1;
    for (int i = 1; i < MAXC; i++) {
        while (coins[idx + 1].first <= i) {
            idx++;
        }
        dp2[i] = dp2[i - coins[idx].first] + coins[idx].second;
    }
    int totV = 0;
    double totW = 0;
    int a;
    for (int i = 1; i <= K; i++) {
        cin >> a;
        totV += v[a];
        totW += w[a];
        for (int i = MAXC - 1; i >= v[a]; i--) {
            if (dp[i - v[a]] != -1) {
                dp[i] = max(dp[i], dp[i - v[a]] + w[a]);
            }
        }
    }
    if (totV < C) {
        cout << "too poor\n";
        return 0;
    }
    double ans = DBL_MAX;
    for (int i = C; i < MAXC; i++) {
        if (dp[i] != -1) {
            ans = min(ans, totW - dp[i] + dp2[i - C]);
        }
    }
    cout << fixed << setprecision(2) << ans << "\n";
}