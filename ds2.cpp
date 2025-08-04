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

int N, M;
pair<int, int> arr[1000000];
int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        make_set(i);
    }
    int a, b;
    for (int i = 0; i < M; i++) {
        cin >> arr[i].first >> arr[i].second;
    }
    int cnt = 0;
    vector<int> ans;
    for (int i = 0; i < M; i++) {
        if (find_set(arr[i].first) != find_set(arr[i].second)) {
            union_sets(arr[i].first, arr[i].second);
            cnt++;
            ans.push_back(i + 1);
        }
    }
    if (cnt != N - 1) {
        cout << "Disconnected Graph\n";
    } else {
        for (int i: ans) {
            cout << i << "\n";
        }
    }
}