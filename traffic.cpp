#include <bits/stdc++.h>

using namespace std;

#define MAX 1001

int N, K;
vector<pair<int, int>> adjList[MAX];
pair<int, int> traffic[MAX];
int dist[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    for (int i = 1; i <= K; i++) {
        dist[i] = 1e9;
    }
    int a, b, c;
    for (int i = 0; i < N; i++) {
        cin >> a >> b >> c;
        adjList[a].push_back({b, c});
        adjList[b].push_back({a, c});
    }
    for (int i = 1; i <= K; i++) {
        cin >> traffic[i].first >> traffic[i].second;
    }
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, 1});
    dist[1] = 0;
    while (!pq.empty()) {
        int v = pq.top().second;
        pq.pop();
        for (pair<int, int> i : adjList[v]) {
            int nextV = i.first;
            int w = i.second;
            if (dist[nextV] > dist[v] + w) {
                dist[nextV] = dist[v] + w;
                if (traffic[nextV].first + traffic[nextV].second) {
                    if (dist[nextV] % (traffic[nextV].first + traffic[nextV].second) >= traffic[nextV].first) {
                        dist[nextV] += traffic[nextV].first + traffic[nextV].second - (dist[nextV] % (traffic[nextV].first + traffic[nextV].second));
                    }
                }
                pq.push({dist[nextV], nextV});
            }
        }
    }
    cout << dist[K] << "\n";
}