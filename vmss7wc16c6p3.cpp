#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, M;
vector<int> adjList[MAX];
bool visited[MAX];
int tin[MAX];
int low[MAX];
int timer;
set<int> ans;

void dfs(int v, int prev) {
    tin[v] = low[v] = timer++;
    int children = 0;
    for (int nextV : adjList[v]) {
        if (nextV == prev) {
            continue;
        }
        if (tin[nextV] != -1) {
            low[v] = min(low[v], tin[nextV]);
        } else {
            dfs(nextV, v);
            low[v] = min(low[v], low[nextV]);
            if (low[nextV] >= tin[v] && prev != -1) {
                ans.insert(v);
            }
            children++;
        }
    }
    if (prev == -1 && children > 1) {
        ans.insert(v);
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    int a, b;
    for (int i = 0; i < M; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    memset(tin, -1, sizeof(tin));
    memset(low, -1, sizeof(low));
    dfs(1, -1);
    cout << ans.size() << "\n";
    for (int v: ans) {
        cout << v << "\n";
    }
}