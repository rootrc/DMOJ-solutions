#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int ans = 0;
    int R, G, B;
    for (int i = 0; i < N; i++) {
        cin >> R >> G >> B;
        if (240 <= R && G <= 200 && 95 <= B && B <= 220) {
            ans++;
        }
    }
    cout << ans << "\n";
}