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

int N, K;
long double dp[MAX];
long double cnt[MAX];

inline bool f1(int x, int y, int i) { 
    return (dp[x] - dp[y]) * i < (x - y);
}

inline bool f2(int x, int y, int z) {
    return (dp[x] - dp[y]) * (y - z) < (dp[y] - dp[z]) * (x - y);
}

inline int solve(long double cost) {
    deque<int> dq;
    dq.push_back(0);
    for (int i = 1; i <= N; i++) {
        while (dq.size() >= 2 && f1(dq[0], dq[1], i)) {
            dq.pop_front();
        }
        dp[i] = dp[dq.front()] + (long double)(i - dq.front()) / i - cost;
        cnt[i] = cnt[dq.front()] + 1;
        while (dq.size() >= 2 && f2(dq[dq.size() - 2], dq[dq.size() - 1], i)) {
            dq.pop_back();
        }
        dq.push_back(i);
    }
    return cnt[N];
}

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    scan(N); scan(K);
    long double l = 0;
    long double r = 1000000;
    while (r - l >= 1e-12) {
        long double m = (l + r) / 2;
        if (solve(m) >= K) {
            l = m;
        } else {
            r = m;
        }
    }
    solve(l);
    cout << fixed << setprecision(9) << dp[N] + K * l << "\n";
}