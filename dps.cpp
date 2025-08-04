#include <bits/stdc++.h>

using namespace std;

#define MAX 10001
#define MOD 1000000007

string s;
int D;
long long dp[MAX][2][100];

long long f(int pos, bool tight, int sum) {
    if (pos == s.size()) {
        return sum == 0;
    }
    if (dp[pos][tight][sum] != -1) {
        return dp[pos][tight][sum];
    }
    dp[pos][tight][sum] = 0;
    int t = 9;
    if (tight) {
        t = s[pos] - '0';
    }
    for (int i = 0; i <= t; i++) {
        dp[pos][tight][sum] += f(pos + 1, tight && (i == t), (sum + i) % D);
        dp[pos][tight][sum] %= MOD;
    }
    return dp[pos][tight][sum];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dp, -1, sizeof(dp));
    cin >> s >> D;
    cout << (f(0, 1, 0) + MOD - 1) % MOD << "\n";
}