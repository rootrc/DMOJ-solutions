#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int parent[MAX];
int heightDSU[MAX];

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
        if (heightDSU[a] > heightDSU[b]) {
            swap(a, b);
        }
        parent[a] = b;
        if (heightDSU[a] == heightDSU[b]) {
            heightDSU[b]++;
        }
    }
}

int N, Q;
vector<int> adjList[MAX];

int height[MAX];
int first[MAX];
vector<int> euler;

int lg[MAX];
int st[25][MAX];

void dfs(int v, int prev, int h = 0) {
    height[v] = h;
    first[v] = euler.size();
    euler.push_back(height[v]);
    for (int nextV : adjList[v]) {
        if (nextV != prev) {
            dfs(nextV, v, h + 1);
            euler.push_back(height[v]);
        }
    }
}

int LCA(int a, int b) {
    if (first[a] > first[b]) {
        swap(a, b);
    }
    int temp = lg[first[b] - first[a] + 1];
    return min(st[temp][first[a]], st[temp][first[b] - (1 << temp) + 1]);
}

struct q {
    int q, a, b;
} query[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    int a, b;
    for (int i = 0; i < N - 1; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    dfs(1, -1);
    for (int i = 0; i < Q; i++) {
        cin >> query[i].q >> query[i].a >> query[i].b;
    }
    for (int i = 2; i <= MAX; i++) {
        lg[i] = lg[i / 2] + 1;
    }
    copy(euler.begin(), euler.end(), st[0]);
    for (int i = 1; i <= log2(euler.size()); i++) {
        for (int j = 0; j + (1 << i) <= euler.size(); j++) {
            st[i][j] = min(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
        }
    }
    for (int i = 1; i <= N; i++) {
        parent[i] = i;
    }
    deque<int> ans;
    for (int i = Q - 1; i >= 0; i--) {
        auto [q, a, b] = query[i];
        if (q == 1) {
            if (find_set(a) != find_set(b)) {
                ans.push_front(-1);
                continue;
            }
            ans.push_front(height[a] + height[b] - 2 * LCA(a, b));
        } else if (q == 2) {
            union_sets(a, b);
        }
    }
    for (int i : ans) {
        cout << i << "\n";
    }
}