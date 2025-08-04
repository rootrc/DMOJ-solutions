#include <bits/stdc++.h>

using namespace std;

#define MAX 3001

int N, H;
pair<long long, long long> arr[MAX];
long long dp[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> H;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i].first >> arr[i].second;
    }
    sort(arr + 1, arr + N + 1);
    memset(dp, 0x3f, sizeof(dp));
    dp[0] = 0;
    dp[1] = arr[1].second;
    for (int i = 2; i <= N; i++) {
        long long maxW = 0;
        for (int j = i; j > 0; j--) {
            maxW = max(maxW, arr[j].second);
            dp[i] = min(dp[i], dp[j - 1] + max(2 * (arr[i].first - arr[j].first), maxW));
        }
    }
    cout << dp[N] + H << "\n";
}