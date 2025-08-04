#include <bits/stdc++.h>

using namespace std;

int parent[100000];
int height[100000];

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

int N, Q;

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> Q;
    for (int i = 1; i <= N; i++) {
        make_set(i);
    }
    char c;
    int x, y;
    for (int i = 0; i < Q; i++) {
        cin >> c >> x >> y;
        if (c == 'A') {
            union_sets(x, y);
        } else {
            if (find_set(x) == find_set(y)) {
                cout << "Y\n";
            } else {
                cout << "N\n";
            }
        }
    }
}