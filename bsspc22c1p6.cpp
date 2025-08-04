#include <bits/stdc++.h>

using namespace std;

#define MAX 5001

int N, M;
long long dp[MAX];
pair<long long, long long> arr[MAX];
int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> M;
    for (int i = 1; i <= M; i++) {
        dp[i] = 1e18;
    }
    for (int i = 0; i < N; i++) {
        cin >> arr[i].first >> arr[i].second;
    }
    sort(arr, arr + N, greater<pair<long long, long long>>());
    for (int i = 0; i < N; i++) {
        for (int j = M; j > 0; j--) {
            dp[j] = min(dp[j], dp[j - 1] + arr[i].first * (j - 1) + arr[i].second);
        }
    }
    cout << dp[M] << "\n";
}