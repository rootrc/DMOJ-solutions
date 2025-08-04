#include <bits/stdc++.h>

using namespace std;

#define MAX 100001
#define MOD 1000000007

string s;
long long dp[MAX][2][2][2];

long long f(int pos, bool tight, int one, int zero) {
    if (pos == s.size()) {
        return (one && zero);
    }
    if (dp[pos][tight][one][zero] != -1) {
        return dp[pos][tight][one][zero];
    }
    dp[pos][tight][one][zero] = 0;
    int t = 9;
    if (tight) {
        t = s[pos] - '0';
    }
    for (int i = 0; i <= t; i++) {
        if (one && zero && (i == 0)) {
            continue;
        } else {
            dp[pos][tight][one][zero] +=
                f(pos + 1, tight && (i == t), one || (i == 1), zero | (one & (i == 0)));
        }
        dp[pos][tight][one][zero] %= MOD;
    }
    return dp[pos][tight][one][zero];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dp, -1, sizeof(dp));
    cin >> s;
    cout << f(0, 1, 0, 0) << "\n";
}