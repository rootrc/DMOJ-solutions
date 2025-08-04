#include <bits/stdc++.h>

using namespace std;

int N;
unordered_map<int, long long> dp;

long long f(int N) {
    if (N <= 2) {
        return 1;
    }
    if (dp.find(N) != dp.end()) {
        return dp[N];
    }
    long long ans = 0;
    int a = N;
    while (a >= 2) {
        int b = N / (N / a + 1);
        ans += (long long)(a - b) * f(N / a);
        a = b;
    }
    dp[N] = ans;
    return ans;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    cout << f(N) << "\n";
}