#include <bits/stdc++.h>

using namespace std;

#define MAX 100000

int N;
int arr[MAX];
int dp[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    dp[0] = arr[0];
    dp[1] = max(arr[0], arr[1]);
    for (int i = 2; i < N; i++) {
        dp[i] = max(dp[i - 1], dp[i - 2] + arr[i]);
    }
    cout << dp[N - 1] << "\n";
}