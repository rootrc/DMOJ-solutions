#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int ans = INT_MAX;
    int a;
    for (int i = 0; i < N; i++) {
        cin >> a;
        ans = min(ans, a);
    }
    cout << ans << "\n";
}