#include <bits/stdc++.h>

using namespace std;

#define MAXN 51
#define MAXK 1501
#define MOD 1000000007

int N, K;
string arr[MAXN][MAXK];
long long dp[MAXN][MAXK];

pair<int, int> check(string str) {
    int idx = lower_bound(arr[str.length()], arr[str.length()] + K, str) - arr[str.length()];
    if (arr[str.length()][idx] == str) {
        return {idx,
                upper_bound(arr[str.length()], arr[str.length()] + K, str) - idx - arr[str.length()]};
    }
    return {-1, -1};
}

int f(int length, int idx) {
    string& str = arr[length][idx];
    pair<int, int> temp = check(str.substr(0, length - 1));
    if (temp.first != -1) {
        dp[length - 1][temp.first] += temp.second * dp[length][idx];
        dp[length - 1][temp.first] %= MOD;
    }
    pair<int, int> temp2 = check(str.substr(1, length));
    if (temp2.first != -1 && temp.first != temp2.first) {
        dp[length - 1][temp2.first] += temp2.second * dp[length][idx];
        dp[length - 1][temp2.first] %= MOD;
    }
    return dp[length][idx];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    for (int i = 1; i <= N; i++) {
        for (int j = 0; j < K; j++) {
            cin >> arr[i][j];
        }
        sort(arr[i], arr[i] + K);
    }
    for (int i = N; i > 0; i--) {
        for (int j = 0; j < K; j++) {
            if (i == N) {
                dp[i][j] = 1;
            }
            f(i, j);
        }
        
    }
    long long ans = 0;
    for (int i = 0; i < K; i++) {
        ans += dp[1][i];
        ans %= MOD;
    }
    cout << ans << "\n";
}