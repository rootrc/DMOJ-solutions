#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

struct Edge {
    int b;
    int r;
    int p;
    int i;
};

int N, M;
int A[MAX], B[MAX], R[MAX], P[MAX];
vector<Edge> adjList[MAX];
int deg[MAX];
bool visited[MAX];
int ans[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 0; i < M; i++) {
        cin >> A[i] >> B[i] >> R[i] >> P[i];
        adjList[B[i]].push_back({A[i], R[i], P[i], i});
        deg[A[i]]++;
    }
    queue<int> q;
    for (int i = 1; i <= N; i++) {
        if (!deg[i]) {
            q.push(i);
        }
    }
    while (!q.empty()) {
        int v = q.front();
        q.pop();
        ans[v] = -1;
        for (Edge edge : adjList[v]) {
            visited[edge.i] = true;
            deg[edge.b]--;
            if (!deg[edge.b]) {
                q.push(edge.b);
            }
        }
    }
    priority_queue<pair<int, int>> pq;
    for (int i = 0; i < M; i++) {
        if (!visited[i]) {
            pq.push({R[i], i});
        }
    }
    while (!pq.empty()) {
        int r = pq.top().first;
        int i = pq.top().second;
        pq.pop();
        if (!visited[i]) {
            visited[i] = true;
            deg[A[i]]--;
            if (deg[A[i]] == 0) {
                ans[A[i]] = r;
                for (Edge edge : adjList[A[i]]) {
                    if (!visited[edge.i]) {
                        pq.push({max(edge.r, r - edge.p), edge.i});
                    }
                }
            }
        }
    }
    for (int i = 1; i <= N; i++) {
        cout << ans[i] << " ";
    }
    cout << "\n";
}