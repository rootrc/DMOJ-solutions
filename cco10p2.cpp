#include <bits/stdc++.h>

using namespace std;

#define MAX 301


int N, D;
vector<int> adjList[MAX];
int color[MAX];
int _dp[MAX][2 * MAX];
int* dp[MAX];

void dfs(int v) {
    dp[v][0] = 1;
    for (int nextV : adjList[v]) {
        dfs(nextV);
    }
    if (adjList[v].size() == 0) {
        dp[v][color[v]] = 0;
    } else if (adjList[v].size() == 1) {
        for (int j = -N; j <= N; j++) {
            dp[v][j + color[v]] = min(dp[v][j + color[v]], dp[adjList[v][0]][j]);
        }
    } else if (adjList[v].size() == 2) {
        for (int i = -N; i <= N; i++) {
            for (int j = -N; j <= N; j++) {
                dp[v][i + j + color[v]] =
                    min(dp[v][i + j + color[v]], dp[adjList[v][0]][i] + dp[adjList[v][1]][j]);
            }
        }
    }
}

int main() {
    for (int i = 0; i < MAX; i++) {
        dp[i] = _dp[i] + MAX;
    }
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> D;
    int id, c, neigh;
    for (int i = 0; i < N; i++) {
        cin >> id >> color[id] >> c;
        if (color[id] == 0) {
            color[id] = -1;
        }
        for (int j = 0; j < c; j++) {
            cin >> neigh;
            adjList[id].push_back(neigh);
        }
    }
    memset(_dp, 0x3f, sizeof(_dp));
    dfs(0);
    if (dp[0][D] >= 1000) {
        cout << "-1\n";
    } else {
        cout << dp[0][D] << "\n";
    }
}