#include <bits/stdc++.h>

using namespace std;

#define MAX 200000
#pragma GCC optimize("Ofast")
#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;

unordered_map<int, int> parent;
unordered_map<int, int> height;

int find_set(int v) {
    if (v == parent[v]) {
        return v;
    }
    parent[v] = find_set(parent[v]);
    return parent[v];
}

inline void union_sets(int a, int b) {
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

struct Edge {
    int a, b, w;
};

bool custom(Edge a, Edge b) { return a.w < b.w; }

vector<pair<int, int>> v;
vector<Edge> edges;

long long plan_roller_coaster(int N, int s[], int t[]) {
    for (int i = 0; i < N; i++) {
        parent[s[i]] = s[i];
        parent[t[i]] = t[i];
        v.push_back({s[i], 1});
        v.push_back({t[i], -1});
    }
    sort(v.begin(), v.end());
    long long ans = 0;
    int cnt = 0;
    for (int i = 1; i < v.size(); i++) {
        cnt += v[i - 1].second;
        if (cnt > 1) {
            ans += (long long) (v[i].first - v[i - 1].first) * (cnt - 1);
        }
        if (cnt == 1) {
            edges.push_back(
                {v[i - 1].first, v[i].first, v[i].first - v[i - 1].first});
        } else {
            union_sets(v[i - 1].first, v[i].first);
        }
    }
    for (int i = 0; i < N; i++) {
        union_sets(s[i], t[i]);
    }
    sort(edges.begin(), edges.end(), custom);
    for (auto [a, b, w] : edges) {
        if (find_set(a) != find_set(b)) {
            union_sets(a, b);
            ans += w;
        }
    }
    return ans;
}

int N;
int s[MAX], t[MAX];

int main() {
    scan(N);
    for (int i = 0; i < N; i++) {
        scan(s[i]); scan(t[i]);
    }
    printf("%lld\n", plan_roller_coaster(N, s, t));
}