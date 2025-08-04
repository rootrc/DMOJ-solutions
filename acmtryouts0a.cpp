#include <bits/stdc++.h>

using namespace std;

int T, N, n;

int main() {
    cin.sync_with_stdio(true);
    cin.tie(0);
    cin >> T;
    for (int t = 0; t < T; t++) {
        cin >> N;
        int ans = 0;
        for (int i = 0; i < N; i++) {
            cin >> n;
            ans = max(ans, n);
        }
        cout << ans << "\n";
    }
}