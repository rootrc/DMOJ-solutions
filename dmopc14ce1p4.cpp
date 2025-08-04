#include <bits/stdc++.h>

using namespace std;

#define MAX 1001

int V, E;
vector<int> adjList[MAX];
double adjMatrix[MAX][MAX];
pair<int, double> dist[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> V >> E;
    for (int i = 1; i <= V; i++) {
        dist[i] = {-1, 1e9};
        for (int j = 1; j <= V; j++) {
            adjMatrix[i][j] = DBL_MAX;
        }
    }
    int a, b, d, s;
    for (int i = 0; i < E; i++) {
        cin >> a >> b >> d >> s;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
        adjMatrix[a][b] = min(adjMatrix[a][b], (double)d * 60 / s);
        adjMatrix[b][a] = min(adjMatrix[b][a], (double)d * 60 / s);
    }
    priority_queue<pair<double, int>, vector<pair<double, int>>, greater<pair<double, int>>> pq;
    pq.push({0, 1});
    dist[1] = {0, 0};
    double ans = DBL_MAX;
    while (!pq.empty()) {
        auto [w, v] = pq.top();
        pq.pop();
        if (v == V) {
            ans = min(ans, dist[v].second);
        }
        if (w > dist[v].second || dist[v].second > ans) {
            continue;
        }
        for (int nextV : adjList[v]) {
            if (dist[nextV].second > dist[v].second + adjMatrix[v][nextV]) {
                dist[nextV] = {dist[v].first + 1, dist[v].second + adjMatrix[v][nextV]};
                pq.push({dist[nextV].second, nextV});
            } else if (abs(dist[nextV].second - dist[v].second + adjMatrix[v][nextV]) < 0.00001) {
                if (dist[nextV].first > dist[v].first + 1) {
                    dist[nextV] = {dist[v].first + 1, dist[v].second + adjMatrix[v][nextV]};
                    pq.push({dist[nextV].second, nextV});
                }
            }
        }
    }
    cout << dist[V].first << "\n" << round(ans / 3);
}