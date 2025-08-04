#include <bits/stdc++.h>

using namespace std;

#define MAXN 1000001
#define MAXM 20
#define MOD 1000000007

#pragma GCC optimize("Ofast")
#define scan(x)do{while ((x = getchar()) < '0');for (x -= '0'; '0' <= (_ = getchar());x = (x << 3) + (x << 1) + _ - '0');} while (0)
char _;

int N, M;
long long power[MAXN];
long long dp[1 << MAXM];

int main() {
    scan(N); scan(M);
    power[0] = 1;
    for (int i = 1; i <= N; i++) {
        power[i] = (power[i - 1] * 2) % MOD;
    }
    int k, a;
    for (int i = 0; i < N; i++) {
        scan(k);
        int bitmask = 0;
        for (int j = 0; j < k; j++) {
            scan(a);
            bitmask |= (1 << (a - 1));
        }
        dp[bitmask]++;
    }
    for (int i = 0; i < M; i++) {
        for (int j = (1 << i); j < (1 << M); j++) {
            if (j & (1 << i)) {
                dp[j] += dp[j ^ (1 << i)];
            }
        }
    }
    long long ans = 0;
    for (int i = 0; i < (1 << M); i++) {
        if (__builtin_popcount(i) % 2 == M % 2) {
            ans = (ans + power[dp[i]]) % MOD;
        } else {
            ans = (ans - power[dp[i]] + MOD) % MOD;
        }
    }
    printf("%lld\n", ans);
}