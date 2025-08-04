#include <bits/stdc++.h>

using namespace std;

#define MAX 3001

int N, K, Q;
int arr[MAX];
vector<pair<int, int>> adjList[MAX];
int visited[MAX];
int maxIdx[MAX];

bool dfs(int v, int l, int r) {
    if (visited[v] == 2) {
        return false;
    }
    visited[v] = 1;
    for (auto& [nextV, idx] : adjList[v]) {
        if (idx < l || r < idx) {
            continue;
        }
        if (visited[nextV] == 0) {
            if (dfs(nextV, l, r)) {
                return true;
            }
        } else if (visited[nextV] == 1) {
            return true;
        }
        dfs(nextV, l, r);
    }
    visited[v] = 2;
    return false;
}

bool isCycle(int l, int r) {
    memset(visited, 0, sizeof(visited));
    for (int v = l; v <= r; v++) {
        if (visited[arr[v]] == 0 && dfs(arr[v], l, r - 1)) {
            return true;
        }
    }
    return false;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K >> Q;
    cin >> arr[1];
    for (int i = 2; i <= N; i++) {
        cin >> arr[i];
        if (i % 2) {
            adjList[arr[i]].push_back({arr[i - 1], i - 1});
        } else {
            adjList[arr[i - 1]].push_back({arr[i], i - 1});
        }
    }
    int l = 1;
    int r = 1;
    while (l <= r && r <= N) {
        if (isCycle(l, r)) {
            l++;
            maxIdx[l] = r - 1;
        } else {
            maxIdx[l] = r;
            r++;
        }
    }
    for (int i = l; i <= N; i++) {
        maxIdx[i] = N;
    }
    // for (int i = 1; i <= N; i++) {
    //     cout << maxIdx[i] << "\n";
    // }

    for (int i = 0; i < Q; i++) {
        cin >> l >> r;
        if (r <= maxIdx[l]) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}