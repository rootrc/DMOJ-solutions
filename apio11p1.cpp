#include <bits/stdc++.h>

using namespace std;

#define MAX 400001

int N, M, K;

int parent[MAX];
int height[MAX];
int setSize;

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
        setSize--;
        if (height[a] == height[b]) {
            height[b]++;
        }
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> K;
    for (int i = 1; i < 2 * (N + M); i++) {
        parent[i] = i;
    }
    setSize = 2 * (N + M);
    int x, y, c;
    for (int i = 0; i < K; i++) {
        cin >> x >> y >> c;
        x--;
        y--;
        c ^= (x & 1) && (y & 1);
        if (c) {
            union_sets(x, y + N);
            union_sets(x + (N + M), y + N + (N + M));
        } else {
            union_sets(x, y + N + (N + M));
            union_sets(x + (M + N), y + N);
        }
    }

    for (int i = 0; i < N + M; i++) {
        if (find_set(i) == find_set(i + (N + M))) {
            cout << "0\n";
            return 0;
        }
    }
    int ans = 1;
    for (int i = 0; i < setSize / 2 - 1; i++) {
        ans *= 2;
        ans %= 1000000000;
    }
    cout << ans << "\n";
}