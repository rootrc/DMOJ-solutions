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
long long a, b, c, d, e, f;
unordered_set<long long> snowflakes;
int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    scan(N);
    for (int i = 1; i <= N; i++) {
        scan(a); scan(b); scan(c); scan(d); scan(e); scan(f);
        long long hash = (a * b) * (a + b) + (b * c) * (b + c) + (c * d) * (c + d) + (d * e) * (d + e) + (e * f) * (e + f) + (f * a) * (f + a);
        snowflakes.insert(hash);
        if (snowflakes.size() != i) {
            cout << "Twin snowflakes found.\n";
            return 0;
        }
    }
    cout << "No two snowflakes are alike.\n";
}