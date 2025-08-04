#include <bits/stdc++.h>

using namespace std;

#define MAX 351

int N, K;
string str;
int psa[MAX];
int dp[MAX][MAX][MAX];

bool f(int l, int r, int m) {
    if (dp[l][r][m] != -1) {
        return dp[l][r][m];
    }
    if (m == K) {
        return true;
    }
    int other = psa[N] - m - (psa[r + 1] - psa[l]);
    if (other == K) {
        return false;
    }
    return dp[l][r][m] = !f(l, r - 1, other + (str[r] == 'C')) |
                         !f(l + 1, r, other + (str[l] == 'C'));
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dp, -1, sizeof(dp));
    cin >> N >> K >> str;
    for (int i = 1; i <= N; i++) {
        psa[i] = psa[i - 1] + (str[i - 1] == 'C');
    }
    if (f(0, N - 1, 0)) {
        cout << "DA\n";
    } else {
        cout << "NE\n";
    }
}