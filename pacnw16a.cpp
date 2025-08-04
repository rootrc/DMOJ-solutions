#include <bits/stdc++.h>

using namespace std;

#define MAX 26

int dp[2][MAX + 1];
string str1;
string str2 = "abcdefghijklmnopqrstuvwxyz";

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str1;
    for (int i = 0; i < str1.length(); i++) {
        for (int j = 0; j < str2.length(); j++) {
            if (str1[i] == str2[j]) {
                dp[i & 1][j + 1] = dp[(i & 1) ^ 1][j] + 1;
            } else {
                dp[i & 1][j + 1] = max(dp[i & 1][j], dp[(i & 1) ^ 1][j + 1]);
            }
        }
    }
    cout << MAX - dp[(str1.length() & 1) ^ 1][str2.length()] << "\n";
}