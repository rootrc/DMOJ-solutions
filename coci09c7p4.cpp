#include <bits/stdc++.h>

using namespace std;

#define MAX 100000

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

struct Point {
    long long x, y, z;
};

struct Edge {
    long long a, b, d;
};

int N;
Point arr[MAX];
vector<Edge> edges;
vector<pair<long long, long long>> sorted[3];

bool custom(Edge a, Edge b) { return a.d < b.d; }

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        parent[i] = i;
    }
    long long x, y, z;
    for (int i = 0; i < N; i++) {
        cin >> x >> y >> z;
        arr[i] = {x, y, z};
        sorted[0].push_back({x, i});
        sorted[1].push_back({y, i});
        sorted[2].push_back({z, i});
    }
    for (int i = 0; i < 3; i++) {
        sort(sorted[i].begin(), sorted[i].end());
    }
    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < 3; j++) {
            long long a = sorted[j][i].second;
            long long b = sorted[j][i + 1].second;
            edges.push_back(
                {a, b,
                 min(min(abs(arr[a].x - arr[b].x), abs(arr[a].y - arr[b].y)),
                     abs(arr[a].z - arr[b].z))});
        }
    }
    sort(edges.begin(), edges.end(), custom);
    long long ans = 0;
    int cnt = 0;
    for (int i = 0; i < edges.size(); i++) {
        if (find_set(edges[i].a) != find_set(edges[i].b)) {
            union_sets(edges[i].a, edges[i].b);
            ans += edges[i].d;
            cnt++;
            if (cnt == N - 1) {
                continue;
            }
        }
    }
    cout << ans << "\n";
}