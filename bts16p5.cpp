#include <bits/stdc++.h>

using namespace std;

#define MAX 10001

int N, C, K;
vector<pair<int, int>> adjList[MAX];
int cherries[MAX];
int dpC[MAX];
int dpW[MAX];

int f(int v, int prev) {
    dpC[v] = 0;
    dpC[v] += cherries[v];
    for (auto &[nextV, w]: adjList[v]) {
        if (nextV != prev) {
            dpC[v] += f(nextV, v);
            dpW[v] += dpW[nextV] + w;
            dpW[nextV] += w;
        }
    }
    return dpC[v];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dpC, -1, sizeof(dpC));
    cin >> N >> C >> K;
    for (int i = 1; i <= N; i++) {
        cin >> cherries[i];
    }
    int a, b, k;
    for (int i = 1; i < N; i++) {
        cin >> a >> b >> k;
        adjList[a].push_back({b, k});
        adjList[b].push_back({a, k});
    }
    f(1, -1);
    int cnt = 0;
    for (int i = 2; i <= N; i++) {
        if (dpC[i] >= C && dpW[i] <= K) {
            cnt++;
        }
    }
    cout << cnt << "\n";
}