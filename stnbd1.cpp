#include <bits/stdc++.h>

using namespace std;

int N, n;

int main() {
    cin.sync_with_stdio(true);
    cin.tie(0);
    cin >> N;
    cin >> n;
    int prev = n;
    int ans = n;
    for (int i = 1; i < N; i++) {
        cin >> n;
        ans = max(ans, n + 1);
    }
    if (prev == ans) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}