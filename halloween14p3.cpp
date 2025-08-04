#include <bits/stdc++.h>

using namespace std;

#define MAX 5001
#define BASE 101
#define MOD 1000000007

string str;
int powers[MAX];
int powersInverse[MAX];
int hashes[MAX];
unordered_set<int> s;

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

inline int getHash(int l, int r) {
    if (l == 0) {
        return hashes[r];
    }
    return ((long long)(hashes[r] - hashes[l - 1] + MOD) * powersInverse[l]) % MOD;
}

int main() {
    cin >> str;
    powers[0] = 1;
    powersInverse[0] = 1;
    hashes[0] = str[0];
    int BASEINVERSE = power(BASE, MOD - 2, MOD);
    for (int i = 1; i < str.length(); i++) {
        powers[i] = ((long long)powers[i - 1] * BASE) % MOD;
        powersInverse[i] = ((long long)powersInverse[i - 1] * BASEINVERSE) % MOD;
        hashes[i] = (hashes[i - 1] + ((long long) str[i] * powers[i]) % MOD) % MOD;
    }
    for (int k = 1; k <= str.length() / 2; k++) {
        for (int j = 0; j < k; j++) {
            int prev = 0;
            int cnt = 0;
            int idx = 0;
            for (int i = j; i + k - 1 < str.length(); i += k) {
                int hash = getHash(i, i + k - 1);
                if (hash != prev) {
                    idx = i;
                    cnt = 1;
                    prev = hash;
                } else {
                    cnt++;
                }
                if (cnt > 1) {
                    s.insert(getHash(idx, i + k - 1));
                }
            }
        }
    }
    cout << s.size();
}