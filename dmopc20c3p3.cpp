#include <bits/stdc++.h>

using namespace std;

#define MAX 100001
#define MOD 1000000007

long long Q, N, M, K, B;

inline long long power(long long a, long long b, long long m) {
    long long ans = 1;
    while (b) {
        if (b & 1) {
            ans = ans * a % m;
        }
        a = a * a % m;
        b >>= 1;
    }
    return ans;
}

// screw mod
inline long long f(long long arr[], int n) {
    long long ans = 1;
    for (int i = 0; i < n; i++) {
        ans *= (arr[i]) % MOD;
        ans %= MOD;
    }
    return ans;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> Q;
    for (int t = 0; t < Q; t++) {
        cin >> N >> M >> K >> B;
        if (K == 1 && N % 3 == 0) {
            cout << f(new long long[] {B, B, M / K, power(f(new long long[]{B, B, B}, 3), N / 3, MOD) - 1, power(f(new long long[]{B, B, B}, 3) - 1, MOD - 2, MOD)}, 5) << "\n";
        } else if (K == 2 && N % 2 == 0 && M % 2 == 0) {
            cout << f(new long long[] {B, M / K, power(f(new long long[]{B, B}, 2), N / 2, MOD) - 1, power(f(new long long[]{B, B}, 2) - 1, MOD - 2, MOD)}, 4) << "\n";
        } else if (M % (K + 2)) {
            cout << "-1\n";
        } else {
            cout << f(new long long[] {M / (K + 2), (power(B, N, MOD) - 1), power(B - 1, MOD - 2, MOD)}, 3)<< "\n";
        }
    }
}