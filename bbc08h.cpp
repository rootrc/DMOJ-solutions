#include <bits/stdc++.h>

using namespace std;

#define MAX 10001
#define MOD 1000000007

int N;

inline long long power(long long a, long long b) {
    long long ans = 1;
    while (b) {
        if (b & 1) {
            ans = ans * a % MOD;
        }
        a = a * a % MOD;
        b >>= 1;
    }
    return ans;
}

inline int choose(int N, int K) {
    long long ans = N;
    for (int i = 2; i <= K; ++i) {
        ans *= (N - i + 1);
        ans %= MOD;
        ans *= power(i, MOD - 2);
        ans %= MOD;
    }
    return (int) ans;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0); 
    cin >> N;
    cout << choose(2 * (N + 1), (N + 1)) - 1 << "\n";
}