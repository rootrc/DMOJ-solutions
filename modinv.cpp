#include <bits/stdc++.h>

using namespace std;

unsigned long long N, M;

pair<unsigned long long, unsigned long long> egcd(unsigned long long n, unsigned long long m) {
    if (m == 0) {
        return {1, 0};
    }
    pair<unsigned long long, unsigned long long> res = egcd(m, n % m);
    return {res.second, res.first - (n / m) * res.second};
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    cin >> N >> M;
    cout << (egcd(N, M).first + M) % M << '\n';
}