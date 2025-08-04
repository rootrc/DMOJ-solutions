#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int ans = 0;
    string str;
    for (int i = 0; i < N; i++) {
        cin >> str;
        if (str == "face") {
            ans++;
        }
    }
    cout << ans << "\n";
}