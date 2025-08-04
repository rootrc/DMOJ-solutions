#include <bits/stdc++.h>

using namespace std;

int N, speed;
string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> speed;
    int ans = 0;
    cin >> str;
    for (char c: str) {
        if (c == 'F') {
            if (!speed) {
                ans++;
            }
        }
        if (c == 'D') {
            speed++;
        }
        if (c == 'U') {
            speed = max(speed - 1, 0);
            if (!speed) {
                ans++;
            }
        }
    }
    cout << ans << "\n";
}