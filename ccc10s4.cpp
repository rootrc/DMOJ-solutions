#include <bits/stdc++.h>

using namespace std;

#define MAX 101

int parent[MAX];
int height[MAX];
int numSet;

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
        numSet--;
    }
}

struct Edge {
    int a;
    int b;
    int w;
};

bool custom(Edge a, Edge b) { return a.w < b.w; }

int N;
map<pair<pair<int, int>, int>, pair<int, int>> input;
vector<Edge> edges;
int corners[8];
int weight[8];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int K;
    for (int i = 1; i <= N; i++) {
        cin >> K;
        for (int j = 0; j < K; j++) {
            cin >> corners[j];
        }
        for (int j = 0; j < K; j++) {
            cin >> weight[j];
        }
        Edge edge;
        pair<pair<int, int>, int> fence;
        for (int j = 0; j < K; j++) {
            fence = {{corners[j], corners[(j + 1) % K]}, weight[j]};
            if (input.find(fence) == input.end()) {
                input[fence] = {i, 1};
            } else {
                input[fence].second = 0;
                edge.a = i;
                edge.b = input[fence].first;
                edge.w = fence.second;
                edges.push_back(edge);
            }
            fence = {{corners[(j + 1) % K], corners[j]}, weight[j]};
            if (input.find(fence) == input.end()) {
                input[fence] = {i, 2};
            } else {
                input[fence].second = 0;
                edge.a = i;
                edge.b = input[fence].first;
                edge.w = fence.second;
                edges.push_back(edge);
            }
        }
    }
    Edge edge;
    for (auto const& [key, val] : input) {
        if (val.second) {
            if (val.second == 1) {
                edge.a = 0;
                edge.b = val.first;
                edge.w = key.second;
                edges.push_back(edge);
            } else {
                edge.a = val.first;
                edge.b = 0;
                edge.w = key.second;
                edges.push_back(edge);
            }
        }
    }
    sort(edges.begin(), edges.end(), custom);
    numSet = N;
    for (int i = 1; i <= N; i++) {
        parent[i] = i;
    }
    int ans1 = 0;
    bool a = false;
    for (Edge edge : edges) {
        if (edge.a == 0 || edge.b == 0) {
            continue;
        }
        if (find_set(edge.a) != find_set(edge.b)) {
            union_sets(edge.a, edge.b);
            ans1 += edge.w;
        }
        if (numSet == 1) {
            a = true;
            break;
        }
    }
    numSet = N + 1;
    for (int i = 0; i <= N; i++) {
        parent[i] = i;
        height[i] = 0;
    }
    int ans2 = 0;
    for (Edge edge : edges) {
        if (find_set(edge.a) != find_set(edge.b)) {
            union_sets(edge.a, edge.b);
            ans2 += edge.w;
        }
        if (numSet == 1) {
            break;
        }
    }
    if (a) {
        cout << min(ans1, ans2) << "\n";
    } else {
        cout << ans2 << "\n";
    }
}