#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int ans = 0;
    for (int i = 0; i <= N; i+= 5) {
        if ((N - i) % 4 == 0) {
            ans++;
        }
    }
    cout << ans << "\n";
}