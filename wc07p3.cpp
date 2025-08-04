#include <bits/stdc++.h>

using namespace std;

#define MAX 15
#define MOD 13371337

int T, N;
bool arr[MAX][MAX];
int dp[MAX][1 << MAX];

int dfs(int v, int mask) {
    if (dp[v][mask] > 0) {
        return dp[v][mask];
    }
    if (v == N - 1) {
        return 1;
    }
    for (int i = 1; i < N; i++) {
        if (arr[v][i] && !(mask & (1 << i))) {
            dp[v][mask] += dfs(i, mask | (1 << i));
            dp[v][mask] %= MOD;
        }
    }
    return dp[v][mask];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int t = 0; t < T; t++) {
        cin >> N;
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                cin >> arr[i][j];
            }
        }
        memset(dp, 0, sizeof(dp));
        cout << dfs(0, 0) << "\n";
    }
}