#include <bits/stdc++.h>

using namespace std;

string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str;
    string key = "HONI";
    int idx = 0;
    int ans = 0;
    for (char c: str) {
        if (c == key[idx]) {
            idx++;
            if (idx == 4) {
                ans++;
                idx = 0;
            }
        }
    }
    cout << ans << "\n";
}