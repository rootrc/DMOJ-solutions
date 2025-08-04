#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a;
    int ans;
    cin >> ans;
    ans = abs(ans);
    for (int i = 1; i < N; i++) {
        cin >> a;
        if (a) {
            ans = gcd(ans, abs(a));
        }
    }
    cout << ans << "\n";
}