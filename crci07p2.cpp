#include <bits/stdc++.h>

using namespace std;

#define MAX 1000

int N;
int arr[MAX];
int dp[MAX][MAX];

int f(int i, int j) {
    if (i >= N || i < 0) {
        return 1e9;
    }
    if (i == N - 1) {
        return arr[i];
    }
    if (dp[i][j] != -1) {
        return dp[i][j];
    }
    dp[i][j] = 1e9;
    dp[i][j] = min(f(i - j, j), f(i + j + 1, j + 1)) + arr[i];
    return dp[i][j];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dp, -1, sizeof(dp));
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    cout << f(0, 0) - arr[0];
}