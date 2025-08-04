#include <bits/stdc++.h>

using namespace std;

#define MAX 100

int N, M, D, A;
unordered_map<int, int> m;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int t = 0; t < 10; t++) {
        m.clear();
        cin >> N >> M >> D;
        int ans = 0;
        int cnt = N;
        for (int i = 0; i < M; i++) {
            cin >> A;
            m[A]++;
        }
        for (int i = 1; i <= D; i++) {
            if (!cnt) {
                cnt = N;
                ans++;
            }
            if (m.find(i) != m.end()) {
                cnt += m[i];
                N += m[i];
            }
            cnt--;
        }
        cout << ans << "\n";
    }
}