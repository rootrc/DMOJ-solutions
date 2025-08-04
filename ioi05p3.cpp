#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    long long l = -1e18;
    long long r = 1e18;
    long long sum = 0;
    int prev = 0;
    int a;
    for (int i = 0; i < N; i++) {
        cin >> a;
        if (i & 1) {
            a *= -1;
        }
        sum += a + prev;
        if (i & 1) {
            l = max(l, sum);
        } else {
            r = min(r, sum);
        }
        prev = a;
    }
    cout << max(0ll, r - l + 1) << "\n";
}