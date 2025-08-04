#include <bits/stdc++.h>

using namespace std;

#define MAX 1001

int N;
int arr[MAX];
int dp[MAX][MAX];

int f(int l, int r) {}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < N; i++) {
        for (int j = 1; i + j <= N; j++) {
            int l = j;
            int r = i + j;
            if (l == r) {
                dp[l][r] = 1;
                continue;
            }
            int ans = 1e9;
            for (int k = l; k < r; k++) {
                ans = min(ans, dp[l][k] + dp[k + 1][r] - (arr[k] == arr[k + 1]));
            }
            for (int k = l + 1; k <= r; k++) {
                if (arr[l] == arr[k]) {
                    ans = min(ans, dp[l + 1][k] + dp[k + 1][r]);
                }
            }
            for (int k = l; k < r; k++) {
                if (arr[k] == arr[r]) {
                    ans = min(ans, dp[l][k - 1] + dp[k][r - 1]);
                }
            }
            dp[l][r] = ans;
        }
    }
    cout << dp[1][N] << "\n";
}