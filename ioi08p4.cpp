#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int parent[2 * MAX];
int height[2 * MAX];
int setSize[2 * MAX];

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
        setSize[b] += setSize[a];
        if (height[a] == height[b]) {
            height[b]++;
        }
    }
}

int N, M;
vector<int> points;
unordered_map<int, int> m;
vector<pair<int, int>> edges;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    int a, b;
    for (int i = 0; i < 2 * N + 1; i++) {
        parent[i] = i;
        setSize[i] = 1;
    }
    for (int i = 0; i < N; i++) {
        cin >> a >> b;
        edges.push_back({a, b});
        points.push_back(a);
        points.push_back(b);
    }
    sort(points.begin(), points.end());
    for (int i = 0; i < 2 * N; i++) {
        m[points[i]] = i;
    }
    for (auto [a, b] : edges) {
        union_sets(m[a], m[b] + 1);
        union_sets(m[a] + 1, m[b]);
    }
    m.clear();
    for (int i = 0; i < 2 * N + 1; i++) {
        m[find_set(i)] = setSize[find_set(i)];
    }
    vector<int> v;
    for (auto&[a, b]: m) {
        v.push_back(b);
    }
    sort(v.begin(), v.end(), greater<int>());
    int connected = min(M + 1, (int) v.size());
    int ans = 0;
    for (int i = 0; i < connected; i++) {
        ans += v[i];
    }
    ans += 2 * (connected - 1) - 1;
    int extra = M + 1 - connected;
    ans += 2 * extra - extra % 2;
    cout << ans << "\n";
}