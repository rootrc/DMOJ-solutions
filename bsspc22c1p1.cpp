#include <bits/stdc++.h>

using namespace std;

int N, n;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int ans = 0;
    for (int i = 0; i < N; i++) {
        cin >> n;
        ans += n;
        cout << ans << "\n";
    }
}