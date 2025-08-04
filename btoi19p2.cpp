#include <bits/stdc++.h>

using namespace std;

#define MAX 501
#define MAXM 5001
#pragma GCC optimize("O3")

int R, C, M;
string str;
bitset<MAX> arr[MAX];
bitset<MAX> dp[MAXM][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> R >> C >> M;
    for (int i = 0; i < R; i++) {
        cin >> str;
        for (int j = 0; j < C; j++) {
            arr[i][j] = (str[j] == '.');
            dp[0][i][j] = arr[i][j];
        }
    }
    cin >> str;
    for (int t = 0; t < M; t++) {
        for (int i = 0; i < R; i++) {
            switch (str[t]) {
                case 'N':
                    dp[t + 1][i] = dp[t][i + 1] & arr[i];
                    break;
                    case 'S':
                    dp[t + 1][i] = dp[t][i - 1] & arr[i];
                    break;
                case 'E':
                    dp[t + 1][i] = (dp[t][i] << 1) & arr[i];
                    break;
                case 'W':
                    dp[t + 1][i] = (dp[t][i] >> 1) & arr[i];
                    break;
                case '?':
                    dp[t + 1][i] = (dp[t][i + 1] | dp[t][i - 1] | (dp[t][i] << 1) | (dp[t][i] >> 1)) & arr[i];
                    break;
            }
        }
    }
    int cnt = 0;
    for (int i = 0; i < R; i++) {
        cnt += dp[M][i].count();
    }
    cout << cnt << "\n";
}