#include <bits/stdc++.h>

using namespace std;

#define MAX 200001
#define BASE0 29
#define BASE1 101
#define MOD 1000000007
#define MOD1 1000000009

int N;
string S;
long long powers[2][MAX];
long long powersInverse[2][MAX];
long long hashes[2][MAX];
vector<pair<int, int>> v;

inline int power(long long a, long long b, long long m) {
    int ans = 1;
    while (b) {
        if (b & 1) {
            ans = ans * a % m;
        }
        a = a * a % m;
        b >>= 1;
    }
    return ans;
}

inline pair<int, int> hashStr(int l, int r) {
    if (l == 0) {
        return {hashes[0][r], hashes[1][r]};
    }
    int a = ((hashes[0][r] - hashes[0][l - 1]) * powersInverse[0][l]) % MOD;
    int b = ((hashes[1][r] - hashes[1][l - 1]) * powersInverse[1][l]) % MOD1;
    if (a < 0) {
        a += MOD;
    }
    if (b < 0) {
        b += MOD1;
    }
    return {a, b};
}

inline bool f(int k) {
    if (k == 0) {
        return true;
    }
    v.clear();
    for (int i = 0; i < N - k + 1; i++) {
        v.push_back(hashStr(i, i + k - 1));
    }
    sort(v.begin(), v.end());
    for (int i = 0; i < v.size() - 1; i++) {
        if (v[i] == v[i + 1]) {
            return true;
        }
    }
    return false;
}

int main() {
    cin >> N >> S;
    powers[0][0] = 1;
    hashes[0][0] = S[0] - 'a' + 1;
    powers[1][0] = 1;
    hashes[1][0] = S[0] - 'a' + 1;
    for (int i = 1; i < N; i++) {
        powers[0][i] = (powers[0][i - 1] * BASE0) % MOD;
        powersInverse[0][i] = power(powers[0][i], MOD - 2, MOD);
        hashes[0][i] =
            (hashes[0][i - 1] + (S[i] - 'a' + 1) * powers[0][i]) % MOD;
        powers[1][i] = (powers[1][i - 1] * BASE1) % MOD1;
        powersInverse[1][i] = power(powers[1][i], MOD1 - 2, MOD1);
        hashes[1][i] =
            (hashes[1][i - 1] + (S[i] - 'a' + 1) * powers[1][i]) % MOD1;
    }
    int l = 0;
    int r = N - 1;
    while (l < r) {
        int m = (l + r + 1) / 2;
        if (f(m)) {
            l = m;
        } else {
            r = m - 1;
        }
    }
    cout << l << "\n";
}