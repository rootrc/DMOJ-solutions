#include <bits/stdc++.h>

using namespace std;

#define MAX 100000

int N, M;
vector<pair<int, int>> adjList[MAX];
int dist[2][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    int a, b, t;
    for (int i = 0; i < M; i++) {
        cin >> a >> b >> t;
        adjList[a].push_back({b, t});
        adjList[b].push_back({a, t});
    }
    memset(dist, 0x3f, sizeof(dist));
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, 0});
    dist[0][0] = 0;
    while (!pq.empty()) {
        auto[d, v] = pq.top();
        pq.pop();
        if (d > dist[0][v]) {
            continue;
        }
        for (auto [nextV, w] : adjList[v]) {
            if (dist[0][nextV] > dist[0][v] + w) {
                dist[0][nextV] = dist[0][v] + w;
                pq.push({dist[0][nextV], nextV});
            }
        }
    }
    pq.push({0, N - 1});
    dist[1][N - 1] = 0;
    while (!pq.empty()) {
        auto[d, v] = pq.top();
        pq.pop();
        if (d > dist[1][v]) {
            continue;
        }
        for (auto [nextV, w] : adjList[v]) {
            if (dist[1][nextV] > dist[1][v] + w) {
                dist[1][nextV] = dist[1][v] + w;
                pq.push({dist[1][nextV], nextV});
            }
        }
    }
    int ans = 0;
    for (int i = 0; i < N; i++) {
        ans = max(ans, dist[0][i] + dist[1][i]);
    }
    cout << ans << "\n";
}