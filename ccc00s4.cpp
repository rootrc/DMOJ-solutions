#include <bits/stdc++.h>

using namespace std;

#define MAXN 32
#define MAXD 5281
#define INF 0x3f3f3f3f

int D, N;
int arr[MAXN];
int dp[MAXD];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> D >> N;
    for (int i = 0; i <= N; i++) {
        cin >> arr[i];
    }
    memset(dp, INF, sizeof(dp));
    dp[0] = 0;
    for (int i = 0; i < D; i++) {
        for (int j = 0; j < N; j++) {
            if (i + arr[j] <= D) {
                dp[i + arr[j]] = min(dp[i + arr[j]], dp[i] + 1);
            }
        }
    }
    if (dp[D] == INF) {
        cout << "Roberta acknowledges defeat.\n";
    } else {
        cout << "Roberta wins in " << dp[D] << " strokes.\n";
    }
}