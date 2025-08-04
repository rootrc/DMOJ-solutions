#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N, R, X, Y, ans;
vector<int> adjList[MAX];
unordered_set<int> rabbits;
int parent[MAX];
int dist[MAX];
unordered_set<int> s;

void dfs(int v, int prev) {
    parent[v] = prev;
    if (prev == Y) {
        return;
    }
    for (int nextV : adjList[v]) {
        if (nextV != prev && !parent[nextV]) {
            dfs(nextV, v);
        }
    }
}

void dfs2(int v, int prev) {
    for (int nextV : adjList[v]) {
        if (nextV != prev && s.find(nextV) == s.end()) {
            dist[nextV] = dist[v] + 1;
            if (rabbits.find(nextV) == rabbits.end()) {
                dfs2(nextV, v);
            } else {
                ans = min(ans, dist[nextV]);
            }
        }
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    ans = INT_MAX;
    cin >> N >> R;
    int a, b;
    for (int i = 0; i < N - 1; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    for (int i = 0; i < R; i++) {
        cin >> a;
        rabbits.insert(a);
    }
    cin >> X >> Y;
    dfs(X, -1);
    while (Y != -1) {
        s.insert(Y);
        Y = parent[Y];
    }
    for (int v : s) {
        dist[v] = 0;
        if (rabbits.find(v) != rabbits.end()) {
            ans = 0;
        } else {
            dfs2(v, -1);
        }
    }
    cout << ans << "\n";
}