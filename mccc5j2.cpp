#include <bits/stdc++.h>

using namespace std;

int S, W;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> S >> W;
    if (20 <= S && S <= 23 && 6 <= W && W <= 9 && -16 <= W - S && W - S <= -14) {
        cout << "Healthy\n";
    } else {
        cout << "Unhealthy\n";
    }
}