#include <bits/stdc++.h>

using namespace std;

int N, M, T;
string str;
unordered_set<string> s;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        cin >> str;
        s.insert(str);
    }
    int ans = 0;
    for (int i = 0; i < M; i++) {
        cin >> T;
        bool flag = true;
        for (int j = 0; j < T; j++) {
            cin >> str;
            if (s.find(str) == s.end()) {
                flag = false;
            }
        }
        ans += flag;
    }
    cout << ans << "\n";
}