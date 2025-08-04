#include <bits/stdc++.h>

using namespace std;

int N;
double n;

int main() {
    cin.sync_with_stdio(true);
    cin.tie(0);
    cin >> N;
    double ans = 1e9;
    for (int i = 0; i < N; i++) {
        cin >> n;
        ans = min(ans, n);
    }
    cout << fixed << setprecision(2) << ans << "\n";
}