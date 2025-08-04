#include <bits/stdc++.h>

using namespace std;

#define MAX 1001

int N, M, K, S, T;
vector<pair<int, pair<int, int>>> adjList[MAX];
set<int> diff;
unordered_set<int> starts;
bool visited[MAX];

int bfs(int s, int e, int k) {
    memset(visited + 1, 0, N);
    queue<int> q;
    q.push(s);
    visited[s] = true;
    while (!q.empty()) {
        int v = q.front();
        q.pop();
        for (pair<int, pair<int, int>> i : adjList[v]) {
            int nextV = i.first;
            if (!visited[nextV] && i.second.first <= k && k <= i.second.second) {
                visited[nextV] = true;
                q.push(nextV);
            }
        }
    }

    return visited[e];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> K;
    cin >> S >> T;
    int a, b, c, d;
    for (int i = 0; i < M; i++) {
        cin >> a >> b >> c >> d;
        adjList[a].push_back({b, {c, d}});
        if (c <= K + 1) {
            diff.insert(c);
        }
        if (d + 1 <= K + 1) {
            diff.insert(d + 1);
        }
        starts.insert(c);
    }
    int ans = 0;
    int cnt = 0;
    int prev = *diff.begin();
    for (int i : diff) {
        int curr = i;
        if (cnt) {
            ans += (curr - prev) * bfs(S, T, prev);
        }
        if (starts.find(curr) != starts.end()) {
            cnt++;
        } else {
            cnt--;
        }
        prev = curr;
    }
    cout << ans << "\n";
}