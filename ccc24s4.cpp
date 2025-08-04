#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N, M;
vector<pair<int, int>> adjList[MAX];
bool visited[MAX];
char c[2] = {'R', 'B'};
char ans[MAX];

void f(int v, int prev, int colour) {
    for (auto& [nextV, idx] : adjList[v]) {
        if (nextV == prev) {
            continue;
        }
        if (!visited[nextV]) {
            visited[nextV] = true;
            ans[idx] = c[colour];
            f(nextV, v, !colour);
        }
    }
}
int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> M;
    int a, b;
    for (int i = 1; i <= M; i++) {
        cin >> a >> b;
        adjList[a].push_back({b, i});
        adjList[b].push_back({a, i});
    }
    for (int i = 1; i <= N; i++) {
        if (!visited[i]) {
            visited[i] = true;
            f(i, -1, 0);
        }
    }
    for (int i = 1; i <= M; i++) {
        if (ans[i]) {
            cout << ans[i];
        } else {
            cout << 'G';
        }
    }
    cout << "\n";
}