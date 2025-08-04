#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N;
int arr[MAX];
vector<int> adjList[MAX];
vector<int> adjList2[MAX];
bool visited[MAX];
bool visited2[MAX];
int dist[MAX];
int dist2[MAX];

int dfs(int v) {
    if (visited[v]) {
        return dist[v] + arr[v];
    }
    visited[v] = 1;
    for (int nextV : adjList[v]) {
        dist[v] += dfs(nextV);
    }
    return dist[v] + arr[v];
}

int dfs2(int v) {
    if (visited2[v]) {
        return dist2[v] + arr[v];
    }
    visited2[v] = 1;
    for (int nextV : adjList2[v]) {
        dist2[v] += dfs2(nextV);
    }
    return dist2[v] + arr[v];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }
    int a, b;
    for (int i = 0; i < N - 1; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList2[b].push_back(a);
    }
    for (int i = 1; i <= N; i++) {
        if (!visited[i]) {
            dfs(i);
        }
        if (!visited2[i]) {
            dfs2(i);
        }
    }
    long long ans = 0;
    for (int i = 1; i <= N; i++) {
        ans += (long long)dist[i] * arr[i];
        ans += (long long)arr[i] * (arr[i] - 1);
    }
    long long ans2 = 0;
    for (int i = 1; i <= N; i++) {
        for (auto v : adjList[i]) {
            ans2 = max(ans2, (long long)(dist[i] - dist[v] + arr[i] - arr[v]) * (long long)(dist2[v] - dist2[i] - arr[i] + arr[v]));
        }
    }
    cout << ans + ans2 << "\n";
}