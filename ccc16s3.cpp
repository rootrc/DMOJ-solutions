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

int N, M;
bool pho[100000];
vector<int> adjList[100000];
bool visited[1000000];
int dist[1000000];

inline void dfs(int v, int prev) {
    for (int nextV : adjList[v]) {
        if (nextV != prev) {
            dfs(nextV, v);
            if (pho[nextV]) {
                pho[v] = true;
            }
        }
    }
}

int main() {
    scan(N); scan(M);
    int n;
    for (int i = 0; i < M; i++) {
        scan(n);
        pho[n] = true;
    }
    int a, b;
    for (int i = 0; i < N - 1; i++) {
        scan(a); scan(b);
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    dfs(n, -1);
    int maxNode = 0;
    queue<int> q;
    dist[n] = 0;
    visited[n] = true;
    q.push(n);
    while (!q.empty()) {
        int v = q.front();
        maxNode = v;
        q.pop();
        for (int nextV : adjList[v]) {
            if (pho[nextV] && !visited[nextV]) {
                visited[nextV] = true;
                dist[nextV] = dist[v] + 1;
                q.push(nextV);
            }
        }
    }
    int totalDist = 0;
    memset(visited, 0, sizeof(visited));
    dist[maxNode] = 0;
    visited[maxNode] = true;
    q.push(maxNode);
    while (!q.empty()) {
        int v = q.front();
        maxNode = v;
        q.pop();
        for (int nextV : adjList[v]) {
            if (pho[nextV] && !visited[nextV]) {
                visited[nextV] = true;
                dist[nextV] = dist[v] + 1;
                totalDist++;
                q.push(nextV);
            }
        }
    }
    int diameter = 0;
    for (int i = 0; i < N; i++) {
        if (pho[i]) {
            diameter = max(diameter, dist[i]);
        }
    }
    cout << 2 * totalDist - diameter << "\n";
}