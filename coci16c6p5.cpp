#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int parent[MAX];
int height[MAX];

int find_set(int v) {
    if (v == parent[v]) {
        return v;
    }
    parent[v] = find_set(parent[v]);
    return parent[v];
}

void union_sets(int a, int b) {
    a = find_set(a);
    b = find_set(b);
    if (a != b) {
        if (height[a] > height[b]) {
            swap(a, b);
        }
        parent[a] = b;
        if (height[a] == height[b]) {
            height[b]++;
        }
    }
}

int N;
vector<int> v;
unordered_set<int> s;

struct Edge {
    int a;
    int b;
    int w;
};

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a;
    for (int i = 0; i < N; i++) {
        cin >> a;
        if (s.find(a) == s.end()) {
            s.insert(a);
            v.push_back(a);
        }
    }
    sort(v.begin(), v.end());
    vector<Edge> edges;
    for (int i = 0; i < v.size() - 1; i++) {
        for (int j = v[i]; j <= v.back();) {
            int idx = lower_bound(v.begin() + i + 1, v.end(), j) - v.begin();
            if (idx < v.size()) {
                edges.push_back({i, idx, v[idx] % v[i]});
            }
            j = v[idx] - v[idx] % v[i] + v[i];
        }
    }
    sort(edges.begin(), edges.end(), [](Edge a, Edge b) { return a.w < b.w; });
    int ans = 0;
    for (int i = 1; i <= v.size(); i++) {
        parent[i] = i;
    }
    for (Edge edge : edges) {
        if (find_set(edge.a) != find_set(edge.b)) {
            union_sets(edge.a, edge.b);
            ans += edge.w;
        }
    }
    cout << ans << "\n";
}