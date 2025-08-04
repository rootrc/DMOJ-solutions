#include <bits/stdc++.h>

using namespace std;

#define MAX 100001
#define MAXD 1000001

int N, D;
vector<pair<int, int>> adjList[MAX];
long long dp[2][MAXD];

int height[MAX];
int first[MAX];
int dist[MAX];
vector<int> euler;

int lg[MAX << 1];
int st[25][MAX << 1];

void dfs(int v = 1, int prev = -1, int h = 0) {
    height[v] = h;
    first[v] = euler.size();
    euler.push_back(v);
    for (auto &[nextV, w] : adjList[v]) {
        if (nextV != prev) {
            dist[nextV] = dist[v] + w;
            dfs(nextV, v, h + 1);
            euler.push_back(v);
        }
    }
}

void initLCA() {
    dfs();
    copy(euler.begin(), euler.end(), st[0]);
    for (int i = 2; i < (MAX << 1); i++) {
        lg[i] = lg[i / 2] + 1;
    }
    for (int i = 1; i <= lg[euler.size()]; i++) {
        for (int j = 0; j + (1 << i) <= euler.size(); j++) {
            if (height[st[i - 1][j]] <= height[st[i - 1][j + (1 << (i - 1))]]) {
                st[i][j] = st[i - 1][j];
            } else {
                st[i][j] = st[i - 1][j + (1 << (i - 1))];
            }
        }
    }
}

int LCA(int u, int v) {
    if (first[u] > first[v]) {
        swap(u, v);
    }
    int temp = lg[first[v] - first[u] + 1];
    if (height[st[temp][first[u]]] <=
        height[st[temp][first[v] - (1 << temp) + 1]]) {
        return st[temp][first[u]];
    } else {
        return st[temp][first[v] - (1 << temp) + 1];
    }
}

int getDist(int u, int v) {
    return dist[u] + dist[v] - 2 * dist[LCA(u, v)];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> D;
    int a, b, c;
    for (int i = 0; i < N - 1; i++) {
        cin >> a >> b >> c;
        adjList[a].push_back({b, c});
        adjList[b].push_back({a, c});
    }
    initLCA();
    int lastX = 1;
    int lastY = 1;
    int x, y;
    for (int i = 1; i <= D; i++) {
        cin >> x >> y;
        dp[0][i] = min(dp[0][i - 1] + getDist(lastX, y), dp[1][i - 1] + getDist(lastY, y)) + getDist(x, y);
        dp[1][i] = min(dp[0][i - 1] + getDist(lastX, x), dp[1][i - 1] + getDist(lastY, x)) + getDist(x, y);
        lastX = x;
        lastY = y;
    }
    cout << min(dp[0][D], dp[1][D]) << "\n";
}