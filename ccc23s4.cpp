#include <bits/stdc++.h>

using namespace std;

#define MAX 2001

int N, M;
vector<tuple<int, int, int>> adjList[MAX];
vector<tuple<int, int, int, int>> edges;
long long dist[MAX];

inline long long Dijkstra(int start, int end) {
    long long dist[N + 1];
    for (int i = 1; i <= N; i++) {
        dist[i] = 1e18;
    }
    dist[start] = 0;
    priority_queue<pair<long long, int>, vector<pair<long long, int>>,greater<pair<long long, int>>>pq;
    pq.push({0, start});
    while (!pq.empty()) {
        auto [d, v] = pq.top();
        pq.pop();
        if (v == end) {
            return d;
        }
        if (dist[v] < d) {
            continue;
        }
        for (auto [nextV, l, c] : adjList[v]) {
            if (dist[nextV] > dist[v] + l) {
                dist[nextV] = dist[v] + l;
                pq.push({dist[nextV], nextV});
            }
        }
    }
    return 1e18;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 0; i < M; i++) {
        int u, v, l, c;
        cin >> u >> v >> l >> c;
        edges.push_back({l, c, u, v});
        adjList[u].push_back({v, l, c});
        adjList[v].push_back({u, l, c});
    }
    sort(edges.begin(), edges.end(), greater<>());
    long long ans = 0;
    for (auto [l, c, u, v] : edges) {
        adjList[u].erase(remove(adjList[u].begin(), adjList[u].end(), make_tuple(v, l, c)), adjList[u].end());
        adjList[v].erase(remove(adjList[v].begin(), adjList[v].end(), make_tuple(u, l, c)), adjList[v].end());
        if (Dijkstra(u, v) > l) {
            ans += c;
            adjList[u].push_back({v, l, c});
            adjList[v].push_back({u, l, c});
        }
    }
    cout << ans << "\n";
}