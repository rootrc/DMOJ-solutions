#include <bits/stdc++.h>

using namespace std;

#define MAX 500
#define MOD 998244353

int N, K;
int arr[MAX][MAX];
map<int, int> dp[MAX][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> arr[i][j];
        }
    }
    dp[0][0][gcd(arr[0][0], K)] = 1;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (arr[i][j] == -1) {
                continue;
            }
            if (i) {
                for (auto [a, b] : dp[i - 1][j]) {
                    int temp = gcd(K, (long long)a * arr[i][j]);
                    dp[i][j][temp] += b;
                    dp[i][j][temp] %= MOD;
                }
            }
            if (j) {
                for (auto [a, b] : dp[i][j - 1]) {
                    int temp = gcd(K, (long long)a * arr[i][j]);
                    dp[i][j][temp] += b;
                    dp[i][j][temp] %= MOD;
                }
            }
        }
    }
    cout << dp[N - 1][N - 1][K] << "\n";
}