#include <bits/stdc++.h>

using namespace std;

int parent[200000];
int height[200000];
int numSets;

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
        numSets--;
    }
}

int N, M;
string str;
int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        make_set(i);
    }
    numSets = N;
    int a, b;
    for (int i = 0; i < M; i++) {
        cin >> a >> b;
        a--;
        b--;
        union_sets(a, b);
    }
    if (M + numSets == N || M + numSets == N + 1) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}