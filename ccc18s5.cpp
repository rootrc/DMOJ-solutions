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

int parent[2][MAX];
int height[2][MAX];
int numSets[2];

void make_set(int size, int id) {
    numSets[id] = size;
    for (int i = 1; i <= size; i++) {
        parent[id][i] = i;
    }
}

int find_set(int v, int id) {
    if (v == parent[id][v]) {
        return v;
    }
    parent[id][v] = find_set(parent[id][v], id);
    return parent[id][v];
}

void union_sets(int a, int b, int id) {
    a = find_set(a, id);
    b = find_set(b, id);
    if (a != b) {
        if (height[id][a] > height[id][b]) {
            swap(a, b);
        }
        parent[id][a] = b;
        if (height[id][a] == height[id][b]) {
            height[id][b]++;
        }
        numSets[id]--;
    }
}

struct Edge {
    int a;
    int b;
    int w;
    bool boolean;
};

int N, M, P, Q;
vector<Edge> edges;

bool custom(Edge a, Edge b) { return a.w < b.w; }

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    scan(N); scan(M); scan(P); scan(Q);;
    long long ans = 0;
    for (int i = 1; i <= P; i++) {
        Edge edge;
        scan(edge.a); scan(edge.b); scan(edge.w);
        ans += (long long)edge.w * N;
        edge.boolean = 1;
        edges.push_back(edge);
    }
    for (int i = 1; i <= Q; i++) {
        Edge edge;
        scan(edge.a); scan(edge.b); scan(edge.w);
        ans += (long long)edge.w * M;
        edge.boolean = 0;
        edges.push_back(edge);
    }
    sort(edges.begin(), edges.end(), custom);
    make_set(N, 0);
    make_set(M, 1);
    for (Edge edge : edges) {
        if (numSets[edge.boolean] &&
            find_set(edge.a, edge.boolean) != find_set(edge.b, edge.boolean)) {
            ans -= (long long)numSets[!edge.boolean] * edge.w;
            union_sets(edge.a, edge.b, edge.boolean);
        }
    }
    cout << ans << "\n";
}