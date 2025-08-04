#include <bits/stdc++.h>

using namespace std;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    string str;
    cin >> str;
    int ans = 0;
    for (int i = 0; i < 7; i++) {
        if ("pusheen"[i] != str[i]) {
            ans++;
        }
    }
    cout << ans << "\n";
}