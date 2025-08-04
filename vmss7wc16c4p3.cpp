#include <bits/stdc++.h>

using namespace std;

#define MAX 1001

int D, I, R;
string str1, str2;
int dp[2][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> D >> I >> R;
    cin >> str1 >> str2;
    for (int i = 0; i <= str1.size(); i++) {
        for (int j = 0; j <= str2.size(); j++) {
            if (!i && !j) {
                dp[i & 1][j] = 0;
            } else if (!i) {
                dp[i & 1][j] = j * I;
            } else if (!j) {
                dp[i & 1][j] = i * D;
            } else {
                if (str1[i - 1] == str2[j - 1]) {
                    dp[i & 1][j] = dp[(i & 1) ^ 1][j - 1];
                } else {
                    dp[i & 1][j] = min({dp[(i & 1) ^ 1][j] + D, dp[i & 1][j - 1] + I, dp[(i & 1) ^ 1][j - 1] + R});
                }
            }
        }
    }
    cout << dp[str1.size() & 1][str2.size()] << "\n";
}