#include <bits/stdc++.h>

using namespace std;

int N, K;
int prefix[100001];
vector<int> powers;
int main() {
    cin.sync_with_stdio(false);
    cin.tie(0);
    cin >> N >> K;
    int power = K;
    while (power <= 125) {
        powers.push_back(power);
        power *= K;
    }
    for (int i = 1; i <= N; i++) {
        cin >> prefix[i];
        prefix[i] ^= prefix[i - 1];
    }
    unordered_map<int, int> m;
    long long ans = 0;
    for (int i = 0; i <= N; i++) {
        for (int j: powers) {
            ans += m[prefix[i] ^ j];
        }
        m[prefix[i]]++;
    }
    cout << ans << "\n";
}