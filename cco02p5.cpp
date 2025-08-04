#include <bits/stdc++.h>

using namespace std;

int parent[750];
int height[750];

void make_set(int v) { parent[v] = v; }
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

int N, M;
pair<int, int> arr[750];
vector<pair<int, int>> edges;

int length(pair<int, int> p) {
    return (arr[p.first].first - arr[p.second].first) *
               (arr[p.first].first - arr[p.second].first) +
           (arr[p.first].second - arr[p.second].second) *
               (arr[p.first].second - arr[p.second].second);
}
bool custom(pair<int, int> a, pair<int, int> b) {
    return length(a) < length(b);
}
int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i].first >> arr[i].second;
        make_set(i);
    }
    cin >> M;
    int a, b;
    for (int i = 0; i < M; i++) {
        cin >> a >> b;
        union_sets(a - 1, b - 1);
    }
    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            edges.push_back({i, j});
        }
    }
    sort(edges.begin(), edges.end(), custom);
    double ans = 0;
    vector<pair<int, int>> solution;
    for (pair<int, int> edge : edges) {
        if (find_set(edge.first) != find_set(edge.second)) {
            ans += sqrt(length(edge));
            union_sets(edge.first, edge.second);
            solution.push_back(edge);
        }
    }
    cout << fixed << setprecision(2) << ans << "\n";
    for (pair<int, int> edge: solution) {
        cout << edge.first + 1 << " " << edge.second + 1 << "\n";
    }
}