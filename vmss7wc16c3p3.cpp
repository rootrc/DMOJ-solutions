#include <bits/stdc++.h>

using namespace std;

#define MAX 2001

int N, M, B, Q;
vector<pair<int, int>> adjList[MAX];
int dist[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> B >> Q;
    int a, b, c;
    for (int i = 0; i < M; i++) {
        cin >> a >> b >> c;
        adjList[a].push_back({b, c});
        adjList[b].push_back({a, c});
    }
    memset(dist, 0x3f, sizeof(dist));
    priority_queue<pair<int, int>, vector<pair<int, int>>,
                   greater<pair<int, int>>>
        pq;
    pq.push({0, B});
    dist[B] = 0;
    while (!pq.empty()) {
        int v = pq.top().second;
        pq.pop();
        for (auto [nextV, w] : adjList[v]) {
            if (dist[nextV] > dist[v] + w) {
                dist[nextV] = dist[v] + w;
                pq.push({dist[nextV], nextV});
            }
        }
    }
    for (int i = 0; i < Q; i++) {
        cin >> a;
        if (dist[a] != 1061109567) {
            cout << dist[a] << "\n";
        } else {
            cout << "-1\n";
        }
    }
}