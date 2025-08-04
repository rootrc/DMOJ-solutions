#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N, K;
long long psa[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    for (int i = 1; i <= N; i++) {
        cin >> psa[i];
        psa[i + N] = psa[i];
    }
    for (int i = 1; i <= 2 * N; i++) {
        psa[i] += psa[i - 1];
    }
    deque<pair<long long, int>> dq;
    long long ans = 0;
    for (int i = 1; i <= 2 * N; i++) {
        while (!dq.empty() && i - dq.front().second > K) {
            dq.pop_front();
        }
        ans = max(ans, psa[i] - dq.front().first);
        while (!dq.empty() && dq.back().first >= psa[i]) {
            dq.pop_back();
        }
        dq.push_back({psa[i], i});
    }
    cout << ans << "\n";
}