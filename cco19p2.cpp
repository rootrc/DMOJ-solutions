#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001
#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;

pair<int, int> directions[] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

int N, M;
int dist[MAX];
vector<pair<int, int>> adjList[MAX];

int main() {
    scan(N); scan(M);
    bool arr[N][M];
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            arr[i][j] = getchar() == '#';
        }
        getchar();
    }
    int cnt = 0;
    queue<pair<int, int>> q;
    int id[N][M];
    memset(id, 0, sizeof(id));
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (!arr[i][j] || id[i][j]) {
                continue;
            }
            id[i][j] = ++cnt;
            q.push({i, j});
            while (!q.empty()) {
                auto [x, y] = q.front();
                q.pop();
                for (auto [dx, dy] : directions) {
                    if (x + dx < 0 || x + dx >= N || y + dy < 0 ||
                        y + dy >= M) {
                        continue;
                    }
                    if (arr[x + dx][y + dy] && !id[x + dx][y + dy]) {
                        id[x + dx][y + dy] = cnt;
                        q.push({x + dx, y + dy});
                    }
                }
            }
        }
    }
    for (int j = 0; j < M; j++) {
        int prev = 0;
        int last = N;
        for (int i = N - 1; i >= 0; i--) {
            if (!id[i][j]) {
                continue;
            }
            if (id[i][j] != prev) {
                adjList[prev].push_back({id[i][j], last - i - 1});
                prev = id[i][j];
            }
            last = i;
        }
    }
    memset(dist, 0x3f, sizeof(dist));
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    dist[0] = 0;
    pq.push({0, 0});
    while (!pq.empty()) {
        auto [d, v] = pq.top();
        pq.pop();
        if (d > dist[v]) {
            continue;
        }
        for (auto [nextV, w] : adjList[v]) {
            if (dist[nextV] > dist[v] + w) {
                dist[nextV] = dist[v] + w;
                pq.push({dist[nextV], nextV});
            }
        }
    }
    bool ans[N][M];
    memset(ans, 0, sizeof(ans));
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (id[i][j]) {
                ans[i + dist[id[i][j]]][j] = 1;
            }
            putchar(ans[i][j]?'#':'.');
        }
        putchar(10);
    }
}