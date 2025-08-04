#include <bits/stdc++.h>

using namespace std;

#define MAXT 5001
#define MAXN 501

int T, N;
int arr[MAXN];
int dp[MAXT];
int par[MAXN][MAXT];
int ans[MAXN];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dp, -1, sizeof(dp));
    memset(par, -1, sizeof(par));
    dp[0] = 0;
    par[0][0] = -2;
    cin >> T >> N;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
        for (int j = T; j >= arr[i]; j--) {
            if (dp[j - arr[i]] != -1) {
                dp[j] = dp[j - arr[i]];
                par[i][j] = i - 1;
            }
        }
    }
    int i = T, j = N;
    while (dp[i] == -1) {
        i--;
    }
    while (par[j][i] == -1) {
        j--;
    }
    while (i && j) {
        ans[j] = 1;
        int temp = i;
        i -= arr[j];
        j = par[j][temp];
        while (j && par[j][i] == -1) {
            j--;
        }
    }
    int sum[2] = {0, 0};
    for (i = 1; i <= N; i++) {
        cout << sum[ans[i]] << " ";
        sum[ans[i]] += arr[i];
    }
}