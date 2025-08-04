#include <bits/stdc++.h>

using namespace std;

#define MAX 10000

int N, M;
vector<int> adjList[MAX];
int visited[MAX];

bool dfs(int v) {
    if (visited[v] == 2) {
        return false;
    }
    visited[v] = 1;
    for (int nextV : adjList[v]) {
        if (visited[nextV] == 0) {
            if (dfs(nextV)) {
                return true;
            }
        } else if (visited[nextV] == 1) {
            return true;
        }
        dfs(nextV);
    }
    visited[v] = 2;
    return false;
}
int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    int a, b;
    for (int i = 0; i < M; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
    }
    for (int i = 0; i < N; i++) {
        if (dfs(i)) {
            cout << "N\n";
            return 0;
        }
    }
    cout << "Y\n";
}