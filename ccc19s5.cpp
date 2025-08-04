#include <bits/stdc++.h>

using namespace std;

#pragma GCC optimize("Ofast")
#pragma unroll 2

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

int N, K;
long long arr[3005][3005];
long long BIT[3005][3005];

void update(int x, int y, long long val)
{
    for (; x <= N; x += (x & -x))
    {
        for (int Y = y; Y <= N; Y += (Y & -Y))
        {
            BIT[x][Y] = max(BIT[x][Y], val);
        }
    }
}
long long query(int x, int y)
{
    long long res = 0;
    for (; x > 0; x -= (x & -x))
    {
        for (int Y = y; Y > 0; Y -= (Y & -Y))
        {
            res = max(res, BIT[x][Y]);
        }
    }
    return res;
}

int main()
{
    long long sum = 0;
    cin >> N >> K;
    int n;
    for (int i = 1; i <= N; i++)
    {
        for (int j = N - i + 1; j <= N; j++)
        {
            scan(n);
            arr[i][j] = n;
        }
    }
    for (int i = N; i >= 0; i--)
    {
        for (int j = 1; j <= N - i; j++)
        {
            int x = N - j + 1;
            int y = i + j;
            update(x, y, arr[x][y]);
            if (N - x + 1 >= K)
            {
                sum += query(x + K - 1, y);
            }
        }
    }
    cout << sum << "\n";
}