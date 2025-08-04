#include <bits/stdc++.h>

using namespace std;

#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#define gc getchar
namespace fastio{
	template <typename T> inline void sca(T &angka){
		T kali = 1; angka = 0; char input = gc();
		while (input < '0' || input > '9'){if (input == '-') kali = -1; input = gc();}
		while(input >= '0' && input <= '9')angka = (angka << 3) + (angka << 1) + input - 48, input = gc();
		angka *= kali;
	}
	template <typename T> inline void scans(T &s){
		s = ""; char input = gc(); while(input != ' ' && input != '\n') s += input, input = gc();
	}
	template <typename T> inline void scanln(T &s){
		s = ""; char input = gc(); while(input != '\n') s += input, input = gc();
	}
	template <typename FIRST, typename... REST > inline void scan( FIRST& first, REST&... rest ); // utama
	inline void scan() {}
  	template <typename FIRST, typename... REST > inline void scan( FIRST& first, REST&... rest ){sca(first);scan(rest...);}
}using namespace fastio;

#define MAX 100001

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

struct Edge {
    int a;
    int b;
    int w;
};

int C, R, D;
vector<Edge> edges;
vector<pair<int, int>> adjList[MAX];
int dist[MAX];

bool custom(Edge a, Edge b) {
    return a.w > b.w;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    scan(C); scan(R); scan(D);
    for (int i = 1; i <= R; i++) {
        Edge e;
        scan(e.a); scan(e.b); scan(e.w);
        edges.push_back(e);
        parent[i] = i;
    }
    sort(edges.begin(), edges.end(), custom);
    for (Edge edge: edges) {
        if (find_set(edge.a) != find_set(edge.b)) {
            union_sets(edge.a, edge.b);
            adjList[edge.a].push_back({edge.b, edge.w});
            adjList[edge.b].push_back({edge.a, edge.w});
        }
    }
    queue<int> q;
    q.push(1);
    for (int i = 1; i <= C; i++) {
        dist[i] = 1e9;
    }
    while (!q.empty()) {
        int v = q.front();
        q.pop();
        for (auto [nextV, w]: adjList[v]) {
            if (dist[nextV] == 1e9) {
                dist[nextV] = min(dist[v], w);
                q.push(nextV);
            }
        }
    }
    int ans = INT_MAX;
    int d;
    for (int i = 0; i < D; i++){
        scan(d);
        ans = min(ans, dist[d]);
    }
    printf("%d\n", ans);
}