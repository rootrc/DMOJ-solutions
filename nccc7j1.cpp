#include <bits/stdc++.h>

using namespace std;

char c;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    int ans=0;
    for (int i=0;i<5;i++) {
        cin >> c;
        if (c=='P') {
            ans++;
        } else { continue; }
    }
    cout << ans << "\n";
}