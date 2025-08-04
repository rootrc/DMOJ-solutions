#include <bits/stdc++.h>

using namespace std;

int p, g, r, o, goal;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    int combo = 0;
    int low = 1e9;

    cin >> p >> g >> r >> o >> goal;

    for (int i = 0; i <= goal / p; i++) {
        for (int j = 0; j <= goal / g; j++) {
            for (int k = 0; k <= goal / r; k++) {
                for (int l = 0; l <= goal / o; l++) {
                    if (i * p + j * g + k * r + l * o == goal) {
                        cout << "# of PINK is " << i << " # of GREEN is " << j << " # of RED is " << k << " # of ORANGE is " << l << "\n";
                        low = min(low, i + j + k + l);
                        combo++;
                    }
                }
            }
        }
    }
    cout << "Total combinations is " << combo << ".\nMinimum number of tickets to print is " << low << ".\n";
}