#include <bits/stdc++.h>
using namespace std;

int N;

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N;
    int a, b;
    int ans = 0;
    for (int i = 0; i < N; i++) {
        cin >> a >> b;
        ans = max(ans, b - a);
    }
    cout << ans << "\n";
}