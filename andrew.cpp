#include <bits/stdc++.h>

using namespace std;

#define MAX 1000000
#define MOD 1000000007

int N, D;
long long fact[MAX];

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

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> D;
    fact[0] = 1;
    for (int i = 1; i < N; i++) {
        fact[i] = fact[i - 1] * i % MOD;
    }
    long long ans = 0;
    long long p2 = 2;
    long long choose = N - D;
    int multi = 1;
    for (int i = 1; i <= N - D; i++) {
        ans += multi * (p2 * fact[N - i] % MOD) * choose % MOD;
        ans %= MOD;
        p2 *= 2;
        p2 %= MOD;
        choose *= N - D - i;
        choose %= MOD;
        choose *= power(i + 1, MOD - 2);
        choose %= MOD;
        multi *= -1;
    }
    while (ans < 0) {
        ans += MOD;
    }
    cout << ans << "\n";
}