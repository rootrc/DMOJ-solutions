#include <bits/stdc++.h>

using namespace std;

#define MAX 500001

int N;
vector<int> adjList[MAX];
int dist[2][MAX];

inline void dfs(int v, int prev, int dist[]) {
    for (int nextV : adjList[v]) {
        if (nextV != prev) {
            dist[nextV] = dist[v] + 1;
            dfs(nextV, v, dist);
        }
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a, b;
    for (int i = 0; i < N - 1; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    dfs(1, 0, dist[0]);
    dfs(max_element(dist[0] + 1, dist[0] + N + 1) - dist[0], 0, dist[1]);
    memset(dist[0], 0, sizeof(dist[0]));
    dfs(max_element(dist[1] + 1, dist[1] + N + 1) - dist[1], 0, dist[0]);
    for (int i = 1; i <= N; i++) {
        cout << max(dist[0][i], dist[1][i]) + 1 << "\n";
    }
}