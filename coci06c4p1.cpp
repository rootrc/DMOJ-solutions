#include <bits/stdc++.h>

using namespace std;

int N, W, H;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> W >> H;
    int L;
    for (int i = 0; i < N; i++) {
        cin >> L;
        if (W * W + H * H >= L * L) {
            cout << "DA\n";
        } else {
            cout << "NE\n";
        }
    }
}