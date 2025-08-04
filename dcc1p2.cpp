#include <bits/stdc++.h>

using namespace std;

#define MAX 100001
#define MOD 998244353

int T;
long long _A, _B;
long long A, B;

inline __int128_t smallerSquare(__int128_t n) {
    __int128_t l = 0;
    __int128_t r = 2e9;
    while (l < r) {
        __int128_t m = (l + r + 1) / 2;
        if (m * m <= n) {
            l = m;
        } else {
            r = m - 1;
        }
    }
    return r % MOD;
}

inline __int128_t power(__int128_t a, __int128_t b) {
    __int128_t ans = 1;
    while (b) {
        if (b & 1) {
            ans = ans * a % MOD;
        }
        a = a * a % MOD;
        b >>= 1;
    }
    return ans;
}

void print(__int128 x) {
    if (x < 0) {
        putchar('-');
        x = -x;
    }
    if (x > 9) print(x / 10);
    putchar(x % 10 + '0');
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int t = 0; t < T; t++) {
        cin >> _A >> _B;
        A = (__int128_t) _A;
        B = (__int128_t) _B;
        if (A > B) {
            swap(A, B);
        }
        __int128_t ans = 0;
        __int128_t temp = smallerSquare(A) % MOD;
        ans += ((((temp * (temp + 1) % MOD) % MOD * ((2 * temp + 1) % MOD)) % MOD) % MOD * power(6, MOD - 2)) % MOD;
        ans %= MOD;
        ans += temp + 1;
        ans %= MOD;
        ans += ((smallerSquare(A + B) % MOD - smallerSquare(A) % MOD) % MOD * ((A + 1) % MOD)) % MOD;
        ans += MOD;
        ans %= MOD;
        ans += ((smallerSquare(A + B) % MOD - smallerSquare(B) % MOD) % MOD * (B % MOD)) % MOD;
        ans += MOD;
        ans %= MOD;
        temp = smallerSquare(B) % MOD;
        ans += ((((temp * (temp + 1) % MOD) % MOD * ((2 * temp + 1) % MOD)) % MOD) % MOD * power(6, MOD - 2)) % MOD;
        ans %= MOD;
        temp = smallerSquare(A + B) % MOD;
        ans -= ((((temp * (temp + 1) % MOD) % MOD * ((2 * temp + 1) % MOD)) % MOD) % MOD * power(6, MOD - 2)) % MOD;
        ans += MOD;
        ans %= MOD;
        print(ans);
        putchar('\n');
    }
}