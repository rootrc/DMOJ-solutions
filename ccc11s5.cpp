#include <bits/stdc++.h>

using namespace std;

#define MAX (1 << 25)

int K;
bool visited[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> K;
    int base = 0;
    bool b;
    for (int i = 0; i < K; i++) {
        cin >> b;
        if (b) {
            base |= 1 << i;
        }
    }
    if (!base) {
        cout << "0\n";
        return 0;
    }
    queue<pair<int, int>> q;
    q.push({base, 0});
    visited[base] = true;
    while (!q.empty()) {
        auto& [n, cnt] = q.front();
        q.pop();
        for (int i = 0; i < K; i++) {
            if (!(n >> i & 1)) {
                int m = (n | 1 << i);
                int idx = 0;
                int length = 0;
                for (int i = 0; i < K; i++) {
                    if (m >> i & 1) {
                        length++;
                    } else {
                        if (length >= 4) {
                            for (int j = idx; j < idx + length; j++) {
                                m ^= (1 << j);
                            }
                        }
                        idx = i + 1;
                        length = 0;
                    }
                }
                if (length >= 4) {
                    for (int j = idx; j < idx + length; j++) {
                        m ^= (1 << j);
                    }
                }
                if (!m) {
                    cout << cnt + 1 << "\n";
                    return 0;
                }
                if (visited[m]) {
                    continue;
                }
                visited[m] = true;
                q.push({m, cnt + 1});
            }
        }
    }
}