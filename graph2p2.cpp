#include <bits/stdc++.h>

using namespace std;

#define MAX 10001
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

int N;
vector<int> adjList[MAX];
int visited[MAX];

inline bool dfs(int v) {
    if (visited[v] == 2) {
        return false;
    }
    visited[v] = 1;
    for (int nextV : adjList[v]) {
        if (visited[nextV] == 0) {
            if (dfs(nextV)) {
                return true;
            }
        } else if (visited[nextV] == 1) {
            return true;
        }
        dfs(nextV);
    }
    visited[v] = 2;
    return false;
}

bool isCycle() {
    for (int i = 0; i < N; i++) {
        if (!visited[i]) {
            if (dfs(i)) {
                return true;
            }
        }
    }
    return false;
}

int main() {
    scan(N);
    bool b;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scan(b);
            if (b) {
                adjList[i].push_back(j);
            }
        }
    }
    if (isCycle()) {
        cout << "NO\n";
    } else {
        cout << "YES\n";
    }
}