#include <bits/stdc++.h>

using namespace std;

#define MAX 401

string str;
int K;
int psa[MAX];
int dp[MAX][MAX];

int f(int l, int r) {
    if (l > r) {
        return 0;
    }
    if (dp[l][r] != -1) {
        return dp[l][r];
    }
    dp[l][r] = 0;
    for (int i = l; i <= r; i++) {
        if (str[i] == 'H') {
            dp[l][r] = max(dp[l][r], f(l, i - 1) + f(i + 1, r) + r - l + 1);
        }
    }
    return dp[l][r];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str >> K;
    for (int i = 0; i < str.length(); i++) {
        if (i) {
            psa[i] = psa[i - 1] + (str[i] == 'H');
        } else {
            psa[i] = (str[i] == 'H');
        }
    }
    memset(dp, -1, sizeof(dp));
    int ans = 0;
    for (int i = 0; i < str.length(); i++) {
        for(int j = i; j < str.length(); j++) {
            if (psa[j] - psa[i - 1] == K) {
                ans = max(ans, f(i, j));
            }
        }
    }
    cout << ans << "\n";
}