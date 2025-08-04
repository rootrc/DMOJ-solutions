#include <bits/stdc++.h>

using namespace std;

int C, D, E;

int main() {
    cin.sync_with_stdio(true);
    cin.tie(0);
    cin >> C >> D >> E;
    if (D & E) {
        cout << "0\n";
        return 0;
    }
    long long ans = 1;
    for (int x = 0; x < 30; x++) {
        if (((C >> x) & 1) && !((D >> x) & 1) && ((E >> x) & 1)) {
            ans *= 2;
        }
    }
    cout << ans << "\n";
}