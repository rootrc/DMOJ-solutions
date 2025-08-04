#include <bits/stdc++.h>

using namespace std;

#define MAX 10001
#define MOD 1000000000

int N, M;
vector<int> adjList[MAX];
int visited[MAX];
bool keep[MAX];
vector<int> toposort;
long long dp[MAX];

int prune(int v) {
    if (visited[v]) {
        return keep[v];
    }
    visited[v] = 1;
    if (v == 2) {
        keep[v] = 1;
    }
    for (int nextV : adjList[v]) {
        keep[v] |= prune(nextV);
    }
    return keep[v];
}

bool dfs(int v) {
    if (visited[v] == 2) {
        return false;
    }
    visited[v] = 1;
    for (int nextV : adjList[v]) {
        if (!keep[nextV]) {
            continue;
        }
        if (visited[nextV] == 0) {
            if (dfs(nextV)) {
                return true;
            }
        } else if (visited[nextV] == 1) {
            return true;
        }
        dfs(nextV);
    }
    visited[v] = 2;
    toposort.push_back(v);
    return false;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    int a, b;
    for (int i = 0; i < M; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
    }
    prune(1);
    memset(visited, 0, sizeof(visited));
    if (dfs(1)) {
        cout << "inf\n";
        return 0;
    }
    reverse(toposort.begin(), toposort.end());
    dp[1] = 1;
    for (int v : toposort) {
        if (v == 2) {
            break;
        }
        for (int nextV : adjList[v]) {
            dp[nextV] += dp[v];
            if (dp[nextV] >= MOD) {
                dp[nextV] %= MOD;
                dp[nextV] += MOD;
            }
        }
    }
    if (dp[2] >= MOD) {
        printf("%09lli\n", dp[2] % MOD);
    } else {
        cout << dp[2] % MOD << "\n";
    }
}