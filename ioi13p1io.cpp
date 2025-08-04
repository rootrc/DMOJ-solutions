#include <bits/stdc++.h>

using namespace std;

#define MAX 100005

int N, M, L;
vector<pair<int, int>> adjList[MAX];
bool visited[MAX];
int numTrees;
int diameter;
int down1[MAX], down2[MAX], downind[MAX];
int parent[MAX];
int radius[MAX];

inline int downdfs(int v, int prev) {
    visited[v] = true;
    for (pair<int, int> i : adjList[v]) {
        int nextV = i.first;
        int w = i.second;
        if (nextV == prev) {
            continue;
        }
        int len = downdfs(nextV, v);
        if (len + w > down1[v]) {
            down2[v] = down1[v];
            down1[v] = len + w;
            downind[v] = nextV;
        } else if (len + w > down2[v]) {
            down2[v] = len + w;
        }
    }
    return down1[v];
}

inline void updfs(int v, int prev, int up) {
    int alt = max(up, down2[v]);
    int best = max(up, down1[v]);
    diameter = max(down1[v] + alt, diameter);
    radius[numTrees] = min(best, radius[numTrees]);
    for (pair<int, int> i : adjList[v]) {
        int nextV = i.first;
        int w = i.second;
        if (nextV == prev) {
            continue;
        }
        if (nextV == downind[v]) {
            updfs(nextV, v, w + alt);
        } else {
            updfs(nextV, v, w + best);
        }
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> L;
    for (int i = 0; i < N; i++) {
        radius[i] = 1e9;
    }
    int a, b, t;
    for (int i = 0; i < M; i++) {
        cin >> a >> b >> t;
        adjList[a].push_back({b, t});
        adjList[b].push_back({a, t});
    }
    for (int i = 0; i < N; i++) {
        if (!visited[i]) {
            downdfs(i, -1);
            updfs(i, -1, 0);
            numTrees++;
        }
    }
    if (numTrees == 1) {
        cout << diameter << "\n";
        return 0;
    }
    if (numTrees == 2) {
        cout << max(diameter, L + radius[0] + radius[1]) << "\n";
        return 0;
    }
    sort(radius, radius + numTrees);
    int onebridge = L + radius[numTrees - 2] + radius[numTrees - 1];
    int twobridge = 2 * L + radius[numTrees - 3] + radius[numTrees - 2];
    int best = max(onebridge, twobridge);
    best = max(best, diameter);
    cout << best << "\n";
}