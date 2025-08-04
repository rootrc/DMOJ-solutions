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

int N, M, K;
string str;
int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> M >> K;
    cin >> str;
    for (int i = 0; i < N; i++) {
        make_set(i);
    }
    int a, b;
    for (int i = 0; i < M; i++) {
        cin >> a >> b;
        a--; b--;
        if (str[a] == str[b]) {
            union_sets(a, b);
        }
    }
    int ans = 0;
    for (int i = 0; i < K; i++) {
        cin >> a >> b;
        a--; b--;;
        if (find_set(a) == find_set(b)) {
            ans++;
        }
    }
    cout << ans << "\n";
}