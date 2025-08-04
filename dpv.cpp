#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, M;
vector<int> adjList[MAX];
vector<long long> prefix[MAX];
vector<long long> suffix[MAX];
long long dp1[MAX];
long long dp2[MAX];

void dfs(int v, int prev) {
    dp1[v] = 1;
    for (int nextV : adjList[v]) {
        if (nextV == prev) {
            continue;
        }
        dfs(nextV, v);
        prefix[v].push_back(dp1[nextV] + 1);
        dp1[v] *= dp1[nextV] + 1;
        dp1[v] %= M;
    }

    if (prefix[v].size() <= 1) {
        suffix[v] = prefix[v];
        return;
    }
    for (int i : prefix[v]) {
        suffix[v].push_back(i);
    }
    // reverse(suffix[v].begin(), suffix[v].end());
    for (int i = 1; i < prefix[v].size(); i++) {
        prefix[v][i] *= prefix[v][i - 1];
        prefix[v][i] %= M;
    }
    for (int i = prefix[v].size() - 2; i >= 0; i--) {
        suffix[v][i] *= suffix[v][i + 1];
        suffix[v][i] %= M;
    }
}

void dfs2(int v, int prev, int cnt) {
    if (v != 1) {
        dp2[v] = dp2[prev];
        if (cnt - 1 != -1) {
            dp2[v] *= prefix[prev][cnt - 1];
            dp2[v] %= M;
        }
        if (cnt + 1 != suffix[prev].size()) {
            dp2[v] *= suffix[prev][cnt + 1];
            dp2[v] %= M;
        }
        dp2[v]++;
        dp2[v] %= M;
    } else {
        dp2[v] = 1;
    }
    cnt = 0;
    for (int nextV : adjList[v]) {
        if (nextV == prev) {
            continue;
        }
        dfs2(nextV, v, cnt);
        cnt++;
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    int a, b;
    for (int i = 0; i < N - 1; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    dfs(1, -1);
    dfs2(1, -1, -1);
    for (int i = 1; i <= N; i++) {
        cout << (dp1[i] * dp2[i]) % M << "\n";
        // cout << dp1[i] << " " << dp2[i] << "\n";
    }
}