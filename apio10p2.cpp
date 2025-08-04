#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, K;

vector<int> adjList[MAX];
int dist[2][MAX];
int parent[MAX];
set<pair<int, int>> s;
int dp[2][MAX];

void dfs(int v, int prev, int dist[]) {
    for (int nextV : adjList[v]) {
        if (nextV != prev) {
            dist[nextV] = dist[v] + 1;
            parent[nextV] = v;
            dfs(nextV, v, dist);
        }
    }
}

void markEdges(int v) {
    if (parent[v] == -1) {
        return;
    }
    s.insert({min(v, parent[v]), max(v, parent[v])});
    markEdges(parent[v]);
}

int diameter2 = 0;

void dfs2(int v, int prev) {
    for (int nextV : adjList[v]) {
        if (nextV == prev) {
            continue;
        }
        dfs2(nextV, v);
        int w;
        if (s.find({min(v, nextV), max(v, nextV)}) != s.end()) {
            w = -1;
        } else {
            w = 1;
        }
        if (dp[0][nextV] + w >= dp[0][v]) {
            dp[1][v] = dp[0][v];
            dp[0][v] = dp[0][nextV] + w;
        } else if (dp[0][nextV] + w > dp[1][v]) {
            dp[1][v] = dp[0][nextV] + w;
        }
    }
    diameter2 = max(diameter2, dp[0][v] + dp[1][v]);
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    int a, b;
    for (int i = 0; i < N - 1; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    dfs(1, -1, dist[0]);
    parent[max_element(dist[0] + 1, dist[0] + N + 1) - dist[0]] = -1;
    dfs(max_element(dist[0] + 1, dist[0] + N + 1) - dist[0], -1, dist[1]);
    int diameter1 = *max_element(dist[1] + 1, dist[1] + N + 1);
    if (K == 1) {
        cout << 2 * (N - 1) - diameter1 + 1 << "\n";
    } else if (K == 2) {
        markEdges(max_element(dist[1] + 1, dist[1] + N + 1) - dist[1]);
        dfs2(1, -1);
        cout << 2 * (N - 1) - diameter1 - diameter2 + 2;
    }
}