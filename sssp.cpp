#include <bits/stdc++.h>
using namespace std;
#define MAX 1001
int N, M;
vector<pair<int, int>> adjList[MAX];
int dist[MAX];
bool used[MAX];
int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dist, 0x3f, sizeof(dist));
    cin >> N >> M;
    int u, v, w;
    for (int i = 0; i < M; i++) {
        cin >> u >> v >> w;
        adjList[u].push_back({v, w});
        adjList[v].push_back({u, w});
    }
    dist[1] = 0;
    for (int i = 1; i <= N; i++) {
        int v = -1;
        for (int j = 1; j <= N; j++) {
            if (!used[j] && (v == -1 || dist[j] < dist[v])) {
                v = j;
            }
        }
        used[v] = true;
        for (auto [to, w] : adjList[v]) {
            dist[to] = min(dist[to], dist[v] + w);
        }
    }
    for (int i = 1; i <= N; i++) {
        if (dist[i] > 1e9) {
            cout << "-1\n";
        } else {
            cout << dist[i] << "\n";
        }
    }
}