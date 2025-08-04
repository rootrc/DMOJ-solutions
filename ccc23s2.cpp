#include <bits/stdc++.h>

using namespace std;

#define MAX 5001

int N;
int arr[MAX];
int dp[MAX][MAX];
int ans[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
        ans[i] = INT_MAX;
    }
    for (int i = 0; i < N; i++) {
        for (int j = 1; i + j < N && i - j >= 0; j++) {
            dp[i + j][i - j] = dp[i + j - 1][i - j + 1] + abs(arr[i + j] - arr[i - j]);
            dp[i - j][i + j] = dp[i + j][i - j];
        }
    }
    for (int i = 0; i < N - 1; i++) {
        dp[i][i + 1] = abs(arr[i] - arr[i + 1]);
        dp[i + 1][i] = dp[i][i + 1];
        for (int j = 1; i + j + 1 < N && i - j >= 0; j++) {
            dp[i - j][i + j + 1] = dp[i - j + 1][i + j] + abs(arr[i - j] - arr[i + j + 1]);
            dp[i + j + 1][i - j] = dp[i - j][i + j + 1];
        }
    }
    for (int size = 0; size < N; size++) {
        for (int i = 0; i + size < N; i++) {
            ans[size] = min(ans[size], dp[i][i + size]);
        }
        cout << ans[size] << " ";
    }
    cout << "\n";
}