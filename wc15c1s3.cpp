#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, M, K;
long long arr[MAX];
vector<pair<int, int>> adjList[MAX];
int dist[2][MAX];

void dijkstra(int start, int id) {
    priority_queue<pair<int, int>, vector<pair<int, int>>,
                   greater<pair<int, int>>>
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

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> K;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }
    int a, b, d;
    for (int i = 0; i < M; i++) {
        cin >> a >> b >> d;
        adjList[b].push_back({a, d});
    }
    memset(dist, 0x3f, sizeof(dist));
    dijkstra(1, 0);
    dijkstra(2, 1);
    long long ans = 0;
    vector<pair<long long, int>> v;
    for (int i = 1; i <= N; i++) {
        if (arr[i] == 0) {
            continue;
        }
        if (dist[0][i] >= 1e9 && dist[1][i] >= 1e9) {
            cout << "-1\n";
            return 0;
        } else if (dist[0][i] >= 1e9) {
            ans += arr[i] * dist[1][i];
            K -= arr[i];
            if (K < 0) {
                cout << "-1\n";
                return 0;
            }
        } else if (dist[0][i] <= dist[1][i]) {
            ans += arr[i] * dist[0][i];
        } else {
            ans += arr[i] * dist[0][i];
            v.push_back({dist[1][i] - dist[0][i], arr[i]});
        }
    }
    sort(v.begin(), v.end());
    for (int i = 0; i < v.size(); i++) {
        ans += v[i].first * min(v[i].second, K);
        K -= min(v[i].second, K);
        if (K == 0) {
            break;
        }
    }
    cout << ans << "\n";
}