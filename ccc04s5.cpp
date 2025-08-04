#include <bits/stdc++.h>

using namespace std;

#define MAX 101

int M, N;
string arr[MAX];
int dp[MAX][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    while (true) {
        cin >> M >> N;
        if (!M) {
            break;
        }
        for (int i = 0; i < M; i++) {
            cin >> arr[i];
        }
        memset(dp, -1, sizeof(int) * MAX * MAX);
        if (arr[M - 1][0] != '.') {
            dp[M - 1][0] = arr[M - 1][0] - '0';
        } else {
            dp[M - 1][0] = 0;
        }
        for (int i = M - 2; i >= 0; i--) {
            if (arr[i][0] == '*') {
                break;
            }
            if (arr[i][0] != '.') {
                dp[i][0] = dp[i + 1][0] + arr[i][0] - '0';
            } else {
                dp[i][0] = dp[i + 1][0];
            }
        }
        for (int i = 1; i < N; i++) {
            for (int j = 0; j < M; j++) {
                if (dp[j][i - 1] != -1) {
                    int temp = dp[j][i - 1];
                    for (int k = j; k < M; k++) {
                        if (arr[k][i] == '*') {
                            break;
                        }
                        if (arr[k][i] != '.') {
                            temp += arr[k][i] - '0';
                        }
                        dp[k][i] = max(dp[k][i], temp);
                    }
                }
            }
            for (int j = M - 1; j >= 0; j--) {
                if (dp[j][i - 1] != -1) {
                    int temp = dp[j][i - 1];
                    for (int k = j; k >= 0; k--) {
                        if (arr[k][i] == '*') {
                            break;
                        }
                        if (arr[k][i] != '.') {
                            temp += arr[k][i] - '0';
                        }
                        dp[k][i] = max(dp[k][i], temp);
                    }
                }
            }
        }
        cout << dp[M - 1][N - 1] << "\n";
    }
}