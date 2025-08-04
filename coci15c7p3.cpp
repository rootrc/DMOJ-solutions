#include <bits/stdc++.h>

using namespace std;

int K, Q;
long long prefix[100001];

int main() {
    cin.sync_with_stdio(false);
    cin.tie(0);
    cin >> K;
    for (int i = 1; i <= K; i++) {
        cin >> prefix[i];
        prefix[i] ^= prefix[i - 1];
    }
    cin >> Q;
    long long l, r;
    for (int i = 0; i < Q; i++) {
        cin >> l >> r;
        cout << (prefix[(l - 1) % (K + 1)] ^ prefix[r % (K + 1)]) << "\n";
    }
}