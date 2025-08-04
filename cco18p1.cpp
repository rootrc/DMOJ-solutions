#include <bits/stdc++.h>

using namespace std;

#define MAX 1001

int N;
string str1, str2;
int arr1[MAX];
int arr2[MAX];
int dp[2][MAX];

inline bool f(int i, int j) {
    if (str1[i] == 'W' && str2[j] == 'L' && arr1[i] > arr2[j]) {
        return true;
    } else if (str1[i] == 'L' && str2[j] == 'W' && arr1[i] < arr2[j]) {
        return true;
    }
    return false;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    cin >> str1;
    for (int i = 0; i < N; i++) {
        cin >> arr1[i];
    }
    cin >> str2;
    for (int i = 0; i < N; i++) {
        cin >> arr2[i];
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (f(i, j)) {
                dp[i & 1][j + 1] = dp[(i & 1) ^ 1][j] + arr1[i] + arr2[j];
            } else {
                dp[i & 1][j + 1] = dp[(i & 1) ^ 1][j + 1];
            }
            dp[i & 1][j + 1] = max(dp[i & 1][j + 1], dp[(i & 1) ^ 1][j + 1]);
			dp[i & 1][j + 1] = max(dp[i & 1][j + 1], dp[i & 1][j]);
        }
    }
    cout << dp[(N & 1) ^ 1][N] << "\n";
}