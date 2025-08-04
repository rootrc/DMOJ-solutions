#include <bits/stdc++.h>

using namespace std;

#pragma GCC optimize("Ofast")
#define MAX 8388610
#define scan(x)                                 \
    do {                                        \
        while ((x = getchar()) < '0')           \
            ;                                   \
        for (x -= '0'; '0' <= (_ = getchar());  \
             x = (x << 3) + (x << 1) + _ - '0') \
            ;                                   \
    } while (0)
char _;

int N, K;
long long dp[MAX];
long long par[MAX];

int main() {
    scan(N);
    scan(K);
    long long a;
    deque<pair<long long, int>> dq;
    for (int i = 1; i <= N + 1; i++) {
        while (!dq.empty() && dq.back().first > dp[i - 1]) {
            dq.pop_back();
        }
        dq.push_back({dp[i - 1], i - 1});
        while (!dq.empty() && dq.front().second <= i - K - 1) {
            dq.pop_front();
        }
        while (dq.size() >= 2 && dq.front().first == dq[1].first) {
            dq.pop_front();
        }
        if (i != N + 1) {
            scan(a);
        } else {
            a = 0;
        }
        dp[i] = dq.front().first + a;
        par[i] = dq.front().second;
    }
    printf("%lld\n", dp[N + 1]);
    int idx = N + 1;
    vector<int> ans;
    while (idx != 0) {
        idx = par[idx];
        ans.push_back(idx);
    }
    ans.pop_back();
    reverse(ans.begin(), ans.end());
    for (int i : ans) {
        printf("%d ", i);
    }
    printf("\n");
}