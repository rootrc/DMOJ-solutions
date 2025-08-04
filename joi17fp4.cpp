#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

#pragma GCC optimize("Ofast")
#define scan(x)do{while ((x = getchar()) < '0');for (x -= '0'; '0' <= (_ = getchar());x = (x << 3) + (x << 1) + _ - '0');} while (0)
char _;
int N, M, S, T, U, V;
vector<pair<int, int>> adjList[MAX];
long long dist[3][MAX];

void f(int start, int id) {
    for (int i = 1; i <= N; i++) {
        dist[id][i] = 1e18;
    }
    priority_queue<pair<long long, int>, vector<pair<long long, int>>,
                   greater<pair<long long, int>>>
        pq;
    pq.push({0, start});
    dist[id][start] = 0;
    while (!pq.empty()) {
        auto [d, v] = pq.top();
        pq.pop();
        if (d != dist[id][v]) {
            continue;
        }
        for (auto& [nextV, w] : adjList[v]) {
            if (dist[id][nextV] > dist[id][v] + w) {
                dist[id][nextV] = dist[id][v] + w;
                pq.push({dist[id][nextV], nextV});
            }
        }
    }
}

long long ans;
long long minU[MAX];
long long minV[MAX];
bool visited[MAX];

void dfs(int v) {
    minU[v] = dist[1][v];
    minV[v] = dist[2][v];
    for (auto& [nextV, w] : adjList[v]) {
        if (dist[0][v] == dist[0][nextV] + w) {
            if (!visited[nextV]) {
                dfs(nextV);
            }
            minU[v] = min(minU[v], minU[nextV]);
            minV[v] = min(minV[v], minV[nextV]);
        }
    }
    ans = min({ans, dist[1][v] + minV[v], dist[2][v] + minU[v]});
    visited[v] = 1;
}

int main() {
    scan(N); scan(M); scan(S); scan(T); scan(U); scan(V);
    int a, b, w;
    for (int i = 0; i < M; i++) {
        scan(a); scan(b); scan(w);
        adjList[a].push_back({b, w});
        adjList[b].push_back({a, w});
    }
    f(S, 0);
    f(U, 1);
    f(V, 2);
    ans = dist[1][V];
    dfs(T);
    printf("%lld\n", ans);
}