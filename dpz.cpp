#include <bits/stdc++.h>

using namespace std;

#define MAX 200000

int N;
long long C;
long long h[MAX];
long long dp[MAX];

double intersect(int x, int y) {
    return (dp[x] - dp[y]) / (h[x] - h[y]) + h[x] + h[y];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> C;
    for (int i = 0; i < N; i++) {
        cin >> h[i];
    }
    deque<int> dq;
    dq.push_back(0);
    for (int i = 1; i < N; i++) {
        while (dq.size() >= 2 && intersect(dq[0], dq[1]) < 2 * h[i]) {
            dq.pop_front();
        }
        int j = dq.front();
        dp[i] = dp[j] + (h[i] - h[j]) * (h[i] - h[j])  + C;
        while (dq.size() >= 2 && intersect(i, dq[dq.size() - 1]) < intersect(dq[dq.size() - 1], dq[dq.size() - 2])) {
            dq.pop_back();
        }
        dq.push_back(i);
    }
    cout << dp[N - 1] << "\n";
}