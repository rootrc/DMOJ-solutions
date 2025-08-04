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

const int MAX = 100000;
int N;
long long confidence[MAX];
long long hosts[MAX];
long long protocols[MAX];

int main()
{
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        scan(confidence[i]);
    }
    for (int i = 1; i < N; i++)
    {
        scan(hosts[i]);
        scan(protocols[i]);
    }
    int sum = 0;
    for (int i = N - 1; i > 0; i--)
    {
        if (protocols[i] == 0)
        {
            confidence[hosts[i]] = max(confidence[hosts[i]] - confidence[i], 0ll);
            sum += confidence[i];
        }
        else if (protocols[i] == 1)
        {
            confidence[hosts[i]] += confidence[i];
        }
        else if (protocols[i] == 2)
        {
            confidence[hosts[i]] = max(confidence[hosts[i]], confidence[i]);
        }
    }
    printf("%lld\n", confidence[0] + sum);
}