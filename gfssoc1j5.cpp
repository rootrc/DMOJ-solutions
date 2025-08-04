#include <bits/stdc++.h>

using namespace std;

#define MAX 1001

int N, M, T, Q;
vector<int> adjList[MAX];
int dist[MAX][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dist, -1, sizeof(dist));
    cin >> N >> M >> T;
    int a, b;
    for (int i = 0; i < M; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
    }
    queue<int> q;
    for (int i = 1; i <= N; i++) {
        q.push(i);
        dist[i][i] = 0;
        while (!q.empty()) {
            int v = q.front();
            q.pop();
            for (int nextV : adjList[v]) {
                if (dist[i][nextV] == -1) {
                    dist[i][nextV] = dist[i][v] + T;
                    q.push(nextV);
                }
            }
        }
    }
    cin >> Q;
    for (int i = 0; i < Q; i++) {
        cin >> a >> b;
        if (dist[a][b] != -1) {
            cout << dist[a][b] << "\n";
        } else {
            cout << "Not enough hallways!\n";
        }
    }
}