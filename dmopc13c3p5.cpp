#include <bits/stdc++.h>

using namespace std;

#define MAXM 301
#define MAXU 101

int M, U, R;
int dp[301][101];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> M >> U >> R;
    int v, t, f;
    for (int i = 0; i < R; i++) {
        cin >> v >> t >> f;
        for (int j = M; j >= t; j--) {
            for (int k = U; k >= f; k--) {
                dp[j][k] = max(dp[j][k], dp[j - t][k - f] + v);
            }
        }
    }
    cout << dp[M][U] << "\n";
}