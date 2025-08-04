#include <bits/stdc++.h>

using namespace std;

int Q;
long long L, R;

long long process(long long bitmask) {
    long long ans = 0;
    for (int i = 0; i <= 38; i++) {
        if (bitmask & 1) {
            ans += pow(3, i);
        }
        bitmask = bitmask >> 1;
    }
    return ans;
}
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> Q;
    for (int q = 0; q < Q; q++) {
        cin >> L >> R;
        long long l = 0;
        long long r = 2ll << 38;
        while (l < r) {
            long long m = (l + r + 1) / 2;
            if (process(m) == R) {
                l = m;
                break;
            }
            if (process(m) < R) {
                l = m;
            } else {
                r = m - 1;
            }
        }
        long long ans = l;
        l = 0;
        r = 2ll << 38;
        while (l < r) {
            long long m = (l + r) / 2;
            if (process(m) == L) {
                l = m;
                break;
            }
            if (process(m) > L) {
                r = m;
            } else {
                l = m + 1;
            }
        }
        ans -= l;
        ans++;
        cout << ans << "\n";
    }
}