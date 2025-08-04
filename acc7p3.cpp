#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int parent[MAX];
int height[MAX];
int numSets;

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
        numSets--;
    }
}

int N, M;
int arr[MAX];
vector<pair<int, int>> edges;

bool custom(pair<int, int> a, pair<int, int> b) {
    return abs(arr[a.first] - arr[a.second]) < abs(arr[b.first] - arr[b.second]);
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    numSets = N;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
        parent[i] = i;   
    }
    int a, b;
    for (int i = 0; i < M; i++) {
        cin >> a >> b;
        union_sets(a, b);
    }
    for (int i = 1; i < N; i++) {
        edges.push_back({i, i + 1});
    }
    sort(edges.begin(), edges.end(), custom);
    long long ans = 0;
    for (int i = 0; i < N - 1; i++) {
        if (find_set(edges[i].first) != find_set(edges[i].second)) {
            union_sets(edges[i].first, edges[i].second);
            ans += abs(arr[edges[i].first] - arr[edges[i].second]);
            if (numSets == 1) {
                cout << ans << "\n";
                return 0;
            }
        }
    }
    cout << "0\n";
}