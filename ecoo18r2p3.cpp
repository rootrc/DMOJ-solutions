#include <bits/stdc++.h>

using namespace std;

#define MAX 1000005

vector<long long> primes;
bool sieve[MAX];

vector<pair<long long, long long>> f(long long K, long long M) {
    vector<pair<long long, long long>> ret;
    for (long long p : primes) {
        long long cnt = 0;
        while (K % p == 0) {
            K /= p;
            cnt++;
        }
        if (cnt) {
            ret.push_back({p, cnt * M});
        }
    }
    return ret;
}

void solve() {
    long long K, M;
    cin >> K >> M;
    vector<pair<long long, long long>> thing = f(K, M);
    long long l = 2;
    long long r = 1e18;
    while (l < r) {
        long long m = (l + r) / 2;
        bool flag = true;
        for (pair<long long, long long> p : thing) {
            long long temp = p.first;
            long long cnt = 0;
            while (temp < 5e12) {
                cnt += m / temp;
                temp *= p.first;
            }
            if (cnt < p.second) {
                flag = false;
            }
        }
        if (flag) {
            r = m;
        } else {
            l = m + 1;
        }
    }
    cout << l << "\n";
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int i = 2; i < MAX; i++) {
        if (!sieve[i]) {
            primes.push_back(i);
            for (int j = 2 * i; j < MAX; j += i) {
                sieve[j] = true;
            }
        }
    }
    for (int i = 0; i < 10; i++) {
        solve();
    }
}