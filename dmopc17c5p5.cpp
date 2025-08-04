#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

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

int N, M, Q;
int arr[MAX];

void f(int bit, vector<int>& v) {
    if (v.size() < 2) {
        return;
    }
    if (bit == -1) {
        if (v.empty()) {
            return;
        }
        int temp = v[0];
        for (int& i : v) {
            union_sets(temp, i);
        }
        return;
    }
    if (M & (1 << bit)) {
        int temp = v[0];
        for (int& i : v) {
            union_sets(temp, i);
        }
    } else {
        vector<int> v0;
        vector<int> v1;
        for (int& i : v) {
            if (arr[i] & (1 << bit)) {
                v0.push_back(i);
            } else {
                v1.push_back(i);
            }
        }
        f(bit - 1, v0);
        f(bit - 1, v1);
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> Q;
    vector<int> v;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
        parent[i] = i;
        v.push_back(i);
    }
    f(29, v);
    int a, b;
    for (int i = 0; i < Q; i++) {
        cin >> a >> b;
        cout << (find_set(a) == find_set(b) ? "YES" : "NO") << "\n";
    }
}