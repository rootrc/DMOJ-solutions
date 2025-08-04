#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N, M;
unordered_map<int, vector<tuple<int, int, int>>> adjList[MAX];
vector<int> nodes[MAX];
unordered_map<int, long long> dist[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    int a, b, w;
    for (int i = 0; i < M; i++) {
        cin >> a >> b >> w;
        adjList[a][w].push_back({b, w, 0});
        dist[a][w] = 1e18;
        nodes[a].push_back(w);
        adjList[b][w].push_back({a, w, 0});
        dist[b][w] = 1e18;
        nodes[b].push_back(w);
    }
    nodes[1].push_back(0);
    for (int i = 1; i <= N; i++) {
        sort(nodes[i].begin(), nodes[i].end());
        for (int j = 0; j < nodes[i].size() - 1; j++) {
            adjList[i][nodes[i][j]].push_back({i, nodes[i][j + 1], nodes[i][j + 1] - nodes[i][j]});
            adjList[i][nodes[i][j + 1]].push_back({i, nodes[i][j], nodes[i][j + 1] - nodes[i][j]});
            dist[i][nodes[i][j]] = 1e18;
        }
        dist[i][nodes[i].back()] = 1e18;
    }
    priority_queue<tuple<long long, int, int>, vector<tuple<long long, int, int>>, greater<tuple<long long, int, int>>> pq;
    pq.push({0, 1, 0});
    dist[1][0] = 0;
    while (!pq.empty()) {
        auto[d, v, w] = pq.top();
        pq.pop();
        if (d != dist[v][w]) {
            continue;
        }
        for (auto& [nextV, nextW, cost] : adjList[v][w]) {
            if (dist[nextV][nextW] > dist[v][w] + cost) {
                dist[nextV][nextW] = dist[v][w] + cost;
                if (nextV == N) {
                    cout << dist[nextV][nextW] << "\n";
                    return 0;
                }
                pq.push({dist[nextV][nextW], nextV, nextW});
            }
        }
    }
    long long ans = 1e18;
    for (auto&[x, val]: dist[N]) {
        ans = min(ans, val);
    }
    cout << ans << "\n";
}