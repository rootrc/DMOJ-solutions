#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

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
char _;
int N, M;
set<int> adjList[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    scan(N); scan(M);
    int a, b;
    for (int i = 0; i < M; i++) {
        scan(a); scan(b);
        adjList[a].insert(b);
    }
    long long ans = 0;
    for (int i = 1; i <= N; i++) {
        ans += adjList[i].size();
        if (adjList[i].size() <= 1) {
            continue;
        }
        int v = *adjList[i].begin();
        adjList[i].erase(adjList[i].begin());
        if (adjList[v].size() < adjList[i].size()) {
            swap(adjList[v], adjList[i]);
        }
        adjList[v].insert(adjList[i].begin(), adjList[i].end());
    }
    printf("%lld\n", ans);
}