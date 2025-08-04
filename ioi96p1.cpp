#include <bits/stdc++.h>

using namespace std;

#define MAX 101

int N;
int arr[MAX];
int dp[MAX][MAX];

int f(int l, int r) {
    if (l == r) {
        if (N % 2) {
            return arr[l];
        } else {
            return -arr[l];
        }
    }
    if (dp[l][r] != -1) {
        return dp[l][r];
    }
    if ((r - l) % 2 != N % 2) {
        return dp[l][r] = max(f(l + 1, r) + arr[l], f(l, r - 1) + arr[r]);
    } else {
        return dp[l][r] = min(f(l + 1, r) - arr[l], f(l, r - 1) - arr[r]);
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int sum = 0;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
        sum += arr[i];
    }
    memset(dp, -1, sizeof(dp));
    cout << (sum + f(0, N - 1)) / 2 << " " << (sum - f(0, N - 1)) / 2 << "\n";
}