#include <bits/stdc++.h>

using namespace std;

#define MAX 31
#define MOD 1000000007

long long N;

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
    cin >> N;
    long long temp = power(2, N);
    cout << ((temp - 1) * 7 + temp + 2) % MOD << "\n";
}