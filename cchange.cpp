#include <bits/stdc++.h>

using namespace std;

#define MAX 10001

int X, N;
int dp[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> X >> N;
    for (int i = 1; i <= X; i++) {
        dp[i] = 1e9;
    }
    int n;
    for (int i = 0; i < N; i++) {
        cin >> n;
        for (int j = n; j <= X; j++) {
            dp[j] = min(dp[j], dp[j - n] + 1);
        }
    }
    cout << dp[X] << "\n";
}