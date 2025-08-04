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

int N;
vector<int> adjList[1000000];
int P[1000000];
int ans = 1e9;
int output;
int sm = 0;

inline int dfs(int v, int previous) {
	int res = 0;
	int sum = 0;
	for (int nextV: adjList[v]) {
		if (nextV == previous) {
			continue;
		}
		int temp = dfs(nextV, v) + P[nextV];
		sum += temp;
		res = max(res, temp);
	}
	res = max(res, sm - sum - P[v]);
	// cout << v << " " << res << " " << sum << "\n";
	if (res < ans) {
		ans = res;
		output = v;
	}
	return sum;	
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    scan(N);
    for (int i = 0; i < N; i++) {
        scan(P[i]);
		sm += P[i];
    }
	int a, b;
	for (int i = 0; i < N - 1; i++) {
        scan(a); scan(b);
		adjList[a].push_back(b);
		adjList[b].push_back(a);
    }
	dfs(0, -1);
	cout << output << "\n";
}