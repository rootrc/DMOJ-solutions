#include <bits/stdc++.h>

using namespace std;

#define MAX 5001
#define MAXK 10001

int parent[MAXK][MAX];

inline int find_set(int idx, int v) {
    if (v == parent[idx][v]) {
        return v;
    }
    parent[idx][v] = find_set(idx, parent[idx][v]);
    return parent[idx][v];
}

inline void union_sets(int idx, int a, int b) {
    a = find_set(idx, a);
    b = find_set(idx, b);
    if (a != b) {
        parent[idx][a] = b;
    }
}

struct Edge {
    int a;
    int b;
    int w;
    int i;
};

bool custom(Edge a, Edge b) { return a.w < b.w; }

int N, M, K;
vector<Edge> edges;
int ans[300000];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> K;
    Edge edge;
    for (int i = 0; i < M; i++) {
        cin >> edge.a >> edge.b >> edge.w;
        edge.i = i;
        edges.push_back(edge);
    }
    sort(edges.begin(), edges.end(), custom);
    for (int i = 1; i <= N; i++) {
        parent[1][i] = i;
    }
    for (int i = 2; i <= K; i++) {
        copy(parent[1], parent[1] + N, parent[i]);
    }
    for (Edge edge : edges) {
        int l = 1;
        int r = K;
        while (l < r) {
            int m = (l + r) / 2;
            if (find_set(m, edge.a) != find_set(m, edge.b)) {
                r = m;
            } else {
                l = m + 1;
            }
        }
        if (find_set(l, edge.a) != find_set(l, edge.b)) {
            union_sets(l, edge.a, edge.b);
            ans[edge.i] = l;
        }
    }
    for (int i = 0; i < M; i++) {
        if (ans[i]) {
            cout << ans[i] << "\n";
        } else {
            cout << "-1\n";
        }
    }
}