#include <bits/stdc++.h>

using namespace std;

#define MAX 21
#define MOD 1000000007

int N;
int arr[MAX][MAX];
int dp[1 << MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> arr[i][j];
        }
    }
    dp[0] = 1;
    for (int i = 0; i < (1 << N); i++) {
        for (int j = 0; j < N; j++) {
            if (arr[__builtin_popcount(i)][j] && !(i & 1 << j)) {
                dp[i | (1 << j)] += dp[i];
                dp[i | (1 << j)] %= MOD;
            }
        }
    }
    cout << dp[(1 << N) - 1];
}