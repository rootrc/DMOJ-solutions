#include <bits/stdc++.h>

using namespace std;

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


int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    if (N % 3 == 0) {
        cout << power(3, N / 3) << "\n";
    } else if (N % 3 == 1) {
        cout << power(3, N / 3 - 1) * 4 % MOD << "\n";
    } else {
        cout << power(3, N / 3) * 2 % MOD << "\n";
    }
}