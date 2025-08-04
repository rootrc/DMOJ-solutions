#include <bits/stdc++.h>

using namespace std;

#define MAX 64

int N;
long long dp[MAX][MAX];

long long f(int s, int n) {
	long long cnt = 0;
	if (dp[s][n] != -1) {
	    return dp[s][n];
	}
	if (s < 0 || n < 0) {
	    return dp[s][n] = 0;
	}
	if (2*s <= N) {
	    cnt++;
	}
	for (int i = 1; i <= n / 2; i++) {
		cnt += f(i + s, n - i);
	}
	dp[s][n] = cnt;
	return cnt;
}


int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dp, -1, 8 * MAX * MAX);
    cin >> N;
    cout << f(0, N) << "\n";
   
}