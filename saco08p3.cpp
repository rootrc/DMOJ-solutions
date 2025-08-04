#include <bits/stdc++.h>

using namespace std;

#define MAX 701
#define MOD 1000000

int N, M;
vector<pair<int, int>> adjList[MAX];
bool stores[MAX];
int dist[2][MAX];
bool visited[2][MAX];
int cnt[2][MAX];

void f(int start) {
    memset(dist, 0x3f, sizeof(dist));
    priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>,
                   greater<tuple<int, int, int>>>
        pq;
    pq.push({0, start, stores[1]});
    dist[stores[1]][start] = 0;
    while (!pq.empty()) {
        auto [d, v, c] = pq.top();
        pq.pop();
        if (d != dist[c][v]) {
            continue;
        }
        for (auto& [nextV, w] : adjList[v]) {
            if (dist[(bool)c | stores[nextV]][nextV] > dist[c][v] + w) {
                dist[(bool)c | stores[nextV]][nextV] = dist[c][v] + w;
                pq.push({dist[(bool)c | stores[nextV]][nextV], nextV,
                         (bool)c | stores[nextV]});
            }
        }
    }
}

vector<pair<int, int>> order;

void dfs(int v, int c) {
    visited[c][v] = true;
    for (auto& [nextV, w] : adjList[v]) {
        if (dist[(bool)c | stores[nextV]][nextV] == dist[c][v] + w) {
            if (!visited[(bool)c | stores[nextV]][nextV]) {
                dfs(nextV, (bool)c | stores[nextV]);
            }
        }
    }
    order.push_back({c, v});
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a;
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            cin >> a;
            if (i == j) {
                continue;
            }
            adjList[i].push_back({j, a});
        }
    }
    cin >> M;
    for (int i = 0; i < M; i++) {
        cin >> a;
        stores[a] = true;
    }
    f(1);
    cnt[stores[1]][1] = 1;
    dfs(1, stores[1]);
    reverse(order.begin(), order.end());
    for (auto& [c, v] : order) {
        for (auto& [nextV, w] : adjList[v]) {
            if (dist[(bool)c | stores[nextV]][nextV] == dist[c][v] + w) {
                cnt[(bool)c | stores[nextV]][nextV] += cnt[c][v];
                cnt[(bool)c | stores[nextV]][nextV] %= MOD;
                if (!visited[(bool)c | stores[nextV]][nextV]) {
                    dfs(nextV, (bool)c | stores[nextV]);
                }
            }
        }
    }
    cout << dist[1][N] << " " << cnt[1][N] << "\n";
}