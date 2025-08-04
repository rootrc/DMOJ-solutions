#include <bits/stdc++.h>

using namespace std;

#define MAX 500001

int N;
vector<pair<int, int>> adjList[MAX];
int dist[2][MAX];
int parent[MAX];

inline void dfs(int v, int prev, int dist[]) {
    parent[v] = prev;
    for (auto [nextV, w] : adjList[v]) {
        if (nextV != prev) {
            dist[nextV] = dist[v] + w;
            dfs(nextV, v, dist);
        }
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a, b, c;
    for (int i = 0; i < N; i++) {
        cin >> a >> b >> c;
        adjList[a].push_back({b, c});
        adjList[b].push_back({a, c});
    }
    dfs(1, -1, dist[0]);
    dfs(max_element(dist[0] + 1, dist[0] + N + 1) - dist[0], -1, dist[1]);
    int diamater = *max_element(dist[1] + 1, dist[1] + N + 1);
    int v = max_element(dist[1] + 1, dist[1] + N + 1) - dist[1];
    int radius = INT_MAX;
    while (v != -1) {
        radius = min(radius, max(dist[1][v], diamater - dist[1][v]));
        v = parent[v];
    }
    cout << diamater << "\n";
    cout << radius << "\n";
}