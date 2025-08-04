#include <bits/stdc++.h>

using namespace std;

#define MAX 1001

int C, M;
int dp[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> C >> M;
    int w, v;
    for (int i = 0; i < C; i++) {
        cin >> v >> w;
        for (int j = M; j >= w; j--) {
            dp[j] = max(dp[j], dp[j - w] + v);
        }
    }
    cout << dp[M];
}