#include <bits/stdc++.h>
using namespace std;

int X, N;
int p;
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> X >> N;
    int ans = X * (N + 1);
    for (int i = 0; i < N; i++) {
        cin >> p;
        ans -= p;
    }
    cout << ans << "\n";
}