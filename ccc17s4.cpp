#include <bits/stdc++.h>

using namespace std;

#define MAX 100005

int N, M, D;
vector<tuple<int, int, int, bool>> edges;
int parent[MAX];
int height[MAX];

void make_set() {
    for (int i = 1; i <= N; i++) {
        parent[i] = i;
        height[i] = 0;
    }
}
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

bool custom(tuple<int, int, int, bool> a, tuple<int, int, int, bool> b) {
    if (get<2>(a) == get<2>(b)) {
        return get<3>(a) > get<3>(b);
    }
    return get<2>(a) < get<2>(b);
}
int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> D;
    make_set();
    int a, b, c;
    for (int i = 0; i < M; i++) {
        cin >> a >> b >> c;
        edges.push_back({a, b, c, i < N - 1});
    }
    sort(edges.begin(), edges.end(), custom);
    int ans = 0;
    int cnt = 1;
    int large;
    for (auto edge : edges) {
        if (cnt == N) {
            break;
        }
        if (find_set(get<0>(edge)) != find_set(get<1>(edge))) {
            union_sets(get<0>(edge), get<1>(edge));
            cnt++;
            large = get<2>(edge);
            if (!get<3>(edge)) {
                ans++;
            }
        }
    }
    make_set();
    for (auto edge : edges) {
        if (find_set(get<0>(edge)) != find_set(get<1>(edge))) {
            if (get<2>(edge) < large || (get<2>(edge) == large && get<3>(edge))) {
                union_sets(get<0>(edge), get<1>(edge));
            } else if (get<3>(edge) && get<2>(edge) <= D) {
                cout << ans - 1 << "\n";
                return 0;
            }
        }
    }
    cout << ans << "\n";
}