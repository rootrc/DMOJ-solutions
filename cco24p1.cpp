#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

long long N, M;
long long arr[MAX];
vector<pair<long long, long long>> adjList[MAX];
long long ans[MAX];
bool visited[MAX];

pair<int, int> s[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
        s[i] = {arr[i], i};
    }
    long long a, b, c;
    for (int i = 0; i < M; i++) {
        cin >> a >> b >> c;
        adjList[a].push_back({b, c});
        adjList[b].push_back({a, c});
    }
    sort(s + 1, s + N + 1, greater<pair<int, int>>());
    priority_queue<pair<int, long long>> pq;
    for (auto [cost, v]: s) {
        if (ans[v] < cost) {
            ans[v] = cost;
        } else {
            continue;
        }
        pq.push({ans[v], v});
        while (!pq.empty()) {
            auto [d, v] = pq.top();
            pq.pop();
            if (d < ans[v]) {
                continue;
            }
            for (auto[nextV, w]: adjList[v]) {
                if (ans[nextV] < d - w) {
                    ans[nextV] = d - w;
                    pq.push({ans[nextV], nextV});
                }
            }
        }
    }
    for (int i = 1; i <= N; i++) {
        cout << ans[i] << "\n";
    }
}