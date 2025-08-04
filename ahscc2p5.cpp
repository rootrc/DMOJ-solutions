#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N, M, K;
long long t;
vector<pair<int, int>> adjList[MAX];
unordered_set<int> s;
long long dist[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> K >> t;
    for (int i = 1; i <= N; i++) {
        s.insert(i);
    }
    int a, b, c;
    for (int i = 0; i < K; i++) {
        cin >> a;
        s.erase(s.find(a));
    }
    for (int i = 0; i < M; i++) {
        cin >> a >> b >> c;
        adjList[a].push_back({b, c});
        adjList[b].push_back({a, c});
    } 
    memset(dist, 0x3f, sizeof(dist));
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
    for (int v: s) {
        pq.push({0, v});
        dist[v] = 0;
    }
    while (!pq.empty()) {
        auto[d, v] = pq.top();
        pq.pop();
        if (d != dist[v]) {
            continue;
        }
        for (auto& [nextV, w] : adjList[v]) {
            if (dist[nextV] > dist[v] + w) {
                dist[nextV] = dist[v] + w;
                pq.push({dist[nextV], nextV});
            }
        }
    }
    for (int i = 1; i <= N; i++) {
        cout << (dist[i] > t);
    }
    cout << "\n";
}