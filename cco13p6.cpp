#include <bits/stdc++.h>

using namespace std;

#define MAX 10001

#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")

int dp[MAX];
string str;
int M;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str >> M;
    dp[0] = 1;
    for (int i = 1; i <= str.length(); i++) {
        int temp = 0;
        for (int j = 1; j < i; j++) {
            if (str[i - 1] == str[j - 1]) {
                temp = dp[j - 1];
            }
            dp[j] = (dp[j] + temp) % M;
        }
        dp[i] = (dp[i - 1] << 1) % M;
    }
    cout << dp[str.length()] << "\n";
}