#include <bits/stdc++.h>

using namespace std;

#define MAX 101

int N;
int arr[MAX];
int dp[MAX][MAX][30];
int psa[MAX][30];

int range1(int l, int r, int b) { return psa[r + 1][b] - psa[l][b]; }
int range0(int l, int r, int b) { return r - l + 1 - range1(l, r, b); }

int f(int l, int r, int b) {
    if (dp[l][r][b] != -1) {
        return dp[l][r][b];
    }
    if (b == 0) {
        dp[l][r][b] = min(range1(l, r, b), range0(l, r, b));
        for (int i = l; i < r; i++) {
            dp[l][r][b] =
                min(dp[l][r][b], range1(l, i, b) + r - i - range1(i + 1, r, b));
        }
        return dp[l][r][b];
    }
    dp[l][r][b] = min(range1(l, r, b), range0(l, r, b)) + f(l, r, b - 1);
    for (int i = l; i < r; i++) {
        dp[l][r][b] =
            min(dp[l][r][b], range1(l, i, b) + r - i - range1(i + 1, r, b) +
                                 f(l, i, b - 1) + f(i + 1, r, b - 1));
    }
    return dp[l][r][b];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
        for (int j = 0; j < 30; j++) {
            psa[i + 1][j] = psa[i][j] + ((arr[i] >> j) & 1);
        }
    }
    memset(dp, -1, sizeof(dp));
    cout << f(0, N - 1, 29) << '\n';
}