#include <bits/stdc++.h>

using namespace std;

#define MAX 1001

int parent[MAX];
int height[MAX];
int setCnt;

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
        setCnt--;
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
int enemy[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 1; i <= N; i++) {
        parent[i] = i;
    }
    setCnt = N;
    char c;
    int a, b;
    for (int i = 0; i < M; i++) {
        cin >> c >> a >> b;
        if (c == 'F') {
            union_sets(a, b);
        } else {
            if (enemy[a] == 0) {
                enemy[a] = b;
            } else {
                union_sets(enemy[a], b);
            }
            if (enemy[b] == 0) {
                enemy[b] = a;
            } else {
                union_sets(enemy[b], a);
            }
        }
    }
    cout << setCnt << "\n";
}