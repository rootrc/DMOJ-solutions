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

int N, K;
int arr[MAX];
vector<int> edges;

bool custom(int a, int b) {
    return arr[a] < arr[b];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    numSets = N;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
        parent[i] = i;   
    }
    for (int i = 1; i <= N - K; i++) {
        union_sets(i, i + K);
    }
    for (int i = 1; i < N; i++) {
        edges.push_back(i);
    }
    sort(edges.begin(), edges.end(), custom);
    long long ans = 0;
    for (int i = 0; i < N - 1; i++) {
        if (find_set(edges[i]) != find_set(edges[i] + 1)) {
            union_sets(edges[i], edges[i] + 1);
            ans += arr[edges[i]];
            if (numSets == 1) {
                cout << ans << "\n";
                return 0;
            }
        }
    }
    cout << "0\n";
}