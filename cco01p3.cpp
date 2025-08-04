#include <bits/stdc++.h>

using namespace std;

#define MAX 101

int N;
int K, A;
int dp[MAX][MAX];
int f(int i, int j) {
    if (i == 0 || j == 1 || i == j) {
        return 1;
    }
    if (j > i) {
        return 0;
    }
    if (dp[i][j]) {
        return dp[i][j];
    }
    for (int k = 1; k <= j; k++) {
        dp[i][j] += f(i - j, k);
    }
    return dp[i][j];
}
int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int t = 0; t < N; t++) {
        cin >> K >> A;
        vector<int> ans;
        bool flag = true;
        while (K > 0 && flag) {
            int a = 0;
            for (int i = 1; i <= K; i++) {
                if (f(K, i) >= A) {
                    a = i;
                    break;
                }
                A -= f(K, i);
            }
            if (!a) {
                flag = false;
                break;
            }
            K -= a;
            ans.push_back(a);
        }
        if (!flag) {
            cout << "Too big\n";
            continue;
        }
        cout << "(";
        for (int i = 0; i < ans.size(); i++) {
            if (i) {
                cout << ",";
            }
            cout << ans[i];
        }
        cout << ")\n";
    }
}