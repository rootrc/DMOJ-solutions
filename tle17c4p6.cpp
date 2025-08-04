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

const int MAXN = 300001;
const int MAXX = 30001;
const int MAXX2 = 15001;

__int128 a[MAXN];
__int128 b[MAXN];
__int128 c[MAXN];
__int128 d[MAXN];

inline void update(__int128 BIT[], int x, __int128 val) {
    for (int i = x + MAXX2; i <= MAXN; i += i & -i) {
        BIT[i] += val;
    }
}
inline __int128 query(__int128 BIT[], int x) {
    __int128 ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        ans += BIT[i];
    }
    return ans;
}
inline __int128 query(__int128 BIT[], int a, int b) { return query(BIT, b) - query(BIT, a - 1); }
inline __int128 f(__int128 x) {
    int y = (long double)x / 1e4 + MAXX2;
    return query(a, y + 1, MAXX) - query(b, y + 1, MAXX) * x +
            query(c, y + 1, MAXX) * x * x - query(d, y + 1, MAXX) * x * x * x -
           query(a, y) + query(b, y) * x -
            query(c, y) * x * x + query(d, y) * x * x * x;
}

int N;
long long n;

int main() {
    scan(N);
    for (int i = 1; i <= N; i++) {
        scan(n);
        update(a, n, 1e12 * n * n * n);
        update(b, n, 3 * 1e8 * n * n);
        update(c, n, 3 * 1e4 * n);
        update(d, n, 1);
        long double ans = 0;
        __int128 max = -1;
        long long l = -150000000;
        long long r = 150000000;
        while (l <= r) {
            long long mid = (r - l) / 2 + l;
            __int128 res1 = f(mid);
            __int128 res2 = f(mid + 1);
            if (res1 < res2) {
                r = mid;
                if (res1 < max || max == -1) {
                    ans = mid;
                    max = res1;
                }
            } else {
                l = mid + 1;
                if (res2 < max || max == -1) {
                    ans = mid + 1;
                    max = res2;
                }
            }
            if (r - l < 1) {
                break;
            }
        }
        printf("%.3Lf\n", ans / 1e4);
    }
}