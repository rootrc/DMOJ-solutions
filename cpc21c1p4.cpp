#include <bits/stdc++.h>

using namespace std;

#define MAX 300001

int N, M;
vector<int> adjList[MAX];
int ans[MAX];
bool visited[MAX];

void dfs(int v, int s) {
    visited[v] = true;
    for (int nextV : adjList[v]) {
        if (!visited[nextV]) {
            ans[nextV] = s;
            dfs(nextV, s);
        }
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    int a, b;
    for (int i = 0; i < M; i++) {
        cin >> a >> b;
        adjList[b].push_back(a);
    }
    for (int v = N; v > 0; v--) {
        if (!visited[v]) {
            dfs(v, v);
        }
    }
    for (int v = N; v > 0; v--) {
        if (ans[v]) {
            cout << v << " " << ans[v] << "\n";
            return 0;
        }
    }
    cout << "-1\n";
}