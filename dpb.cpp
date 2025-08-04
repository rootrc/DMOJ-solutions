#include <bits/stdc++.h>

using namespace std;

int n, k, dp[100001], h[100001];

int main() {
	cin >> n >> k;
	for (int i = 1; i <= n; ++i) {
		cin >> h[i];
	}
	fill_n(dp, n+1, INT32_MAX);
	dp[1] = 0;
	for (int i = 2; i <= n; i++) {
		for (int x = i - 1; x >= max(1, i - k); x--) {
			dp[i] = min(dp[i], dp[x] + abs(h[i] - h[x]));
		}
	}
	cout << dp[n];


}