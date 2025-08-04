#include <bits/stdc++.h>

using namespace std;

int D, T, a;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> D;
    for (int i = 1; i <= D; i++) {
        cin >> T;
        int ans = 0;
        for (int j = 0; j < T; j++) {
            cin >> a;
            ans += a;
        }
        if (ans) {
            cout << "Day " << i << ": " << ans << "\n";
        } else {
            cout << "Weekend\n";
        }
    }
}