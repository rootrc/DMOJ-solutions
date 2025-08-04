#include <bits/stdc++.h>

using namespace std;

#define MAX 100
#define MAXN 32000

short N, K, T;
short arr[MAX];
vector<char> ans;
char dp[MAX][(MAXN << 1) + 1];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int q = 0; q < N; q++) {
        memset(dp, 0, sizeof(dp));
        ans.clear();
        cin >> K;
        for (int i = 0; i < K; i++) {
            cin >> arr[i];
        }
        cin >> T;
        dp[0][arr[0] + MAXN] = ' ';
        for (int i = 1; i < K; i++) {
            for (int j = 0; j <= MAXN << 1; j++) {
                if (!dp[i - 1][j]) {
                    continue;
                }
                if (j - MAXN + arr[i] <= MAXN) {
                    dp[i][j + arr[i]] = '+';
                }
                if (j - MAXN - arr[i] >= -MAXN) {
                    dp[i][j - arr[i]] = '-';
                }
                if (-MAXN <= (j - MAXN) * arr[i] &&
                    (j - MAXN) * arr[i] <= MAXN) {
                    dp[i][(j - MAXN) * arr[i] + MAXN] = '*';
                }
                if ((j - MAXN) % arr[i] == 0) {
                    dp[i][(j - MAXN) / arr[i] + MAXN] = '/';
                }
            }
        }
        if (!dp[K - 1][T + MAXN]) {
            cout << "NO EXPRESSION\n";
            continue;
        }
        int cur = T;
        for (int i = K - 1; i > 0; i--) {
            ans.push_back(dp[i][cur + MAXN]);
            if (dp[i][cur + MAXN] == '+') {
                cur -= arr[i];
            } else if (dp[i][cur + MAXN] == '-') {
                cur += arr[i];
            } else if (dp[i][cur + MAXN] == '*') {
                cur /= arr[i];
            } else if (dp[i][cur + MAXN] == '/') {
                cur *= arr[i];
            }
        }
        reverse(ans.begin(), ans.end());
        ans.push_back('=');
        for (int i = 0; i < K; i++) {
            cout << arr[i] << ans[i];
        }
        cout << T << "\n";
    }
}