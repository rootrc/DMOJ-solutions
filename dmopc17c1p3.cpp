#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, M;
vector<pair<int, bool>> adjList[MAX];
int danger[MAX];
int dist[MAX];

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

int main() {
    
    scan(N); scan(M);
    int a, b, c;
    for (int i = 0; i < M; ++i) {
        scan(a); scan(b); scan(c);
        adjList[a].push_back({b, c});
        adjList[b].push_back({a, c});
    }
    deque<int> q;
    memset(danger, 0x3f3f3f3f, sizeof(danger));
    q.push_back(1);
    danger[1] = 0;
    dist[1] = 0;
    while (!q.empty()) {
        int v = q.front();
        q.pop_front();
        for (pair<int, bool> i : adjList[v]) {
            int nextV = i.first;
            int w = i.second;
            if (danger[nextV] > danger[v] + w) {
                danger[nextV] = danger[v] + w;
                dist[nextV] = dist[v] + 1;
                if (w) {
                    q.push_back(nextV);
                } else {
                    q.push_front(nextV);
                }
            } else if (danger[v] + w == danger[nextV]) {
                if (dist[nextV] > dist[v] + 1) {
                    dist[nextV] = dist[v] + 1;
                    q.push_back(nextV);
                }
            }
        }
    }
    if (!dist[N]) {
        cout << "-1\n";
    } else {
        cout << danger[N] << " " << dist[N] << "\n";
    }
}