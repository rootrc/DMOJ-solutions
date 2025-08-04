#include <bits/stdc++.h>

using namespace std;

int N, M;
int arr[100000];
string op[100000];

int main() {
    cin.sync_with_stdio(false);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        cin >> op[i];
        cin >> arr[i];
    }
    long long ans = 0;
    for (int i = 0; i < 31; i++) {
        long long n = 1;
        long long m = 0;
        for (int j = 0; j < N; j++) {
            if (op[j] == "AND") {
                n &= (arr[j] >> i) & 1;
                m &= (arr[j] >> i) & 1;
            } else if (op[j] == "OR") {
                n |= (arr[j] >> i) & 1;
                m |= (arr[j] >> i) & 1;
            } else if (op[j] == "XOR") {
                n ^= (arr[j] >> i) & 1;
                m ^= (arr[j] >> i) & 1;
            }
        }
        if ((1 << i) <= M) {
            ans += max(n, m) << i;
        } else {
            if (m != 0) {
                ans += 1 << i;
            }
        }
    }
    cout << ans << "\n";
}