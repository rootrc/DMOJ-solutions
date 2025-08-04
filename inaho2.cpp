#include <cstdio>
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
const int MAX = 10000005;
int N, Q, q, v;
int BIT[MAX], value[MAX], l[11], base[11], a[11], b[11];
inline void update(int d, int i)
{
    if (d == N)
        BIT[i] += v;
    else
        for (int x=a[d];x<=l[d];x+=x&-x)
            update(d+1,i+base[d]*(x-1));
}
inline int query(int d, int i)
{
    if (d == N)
        return BIT[i];
    else
    {
        int ans = 0;
        for (int x=b[d];x>0;x-=x&-x)
            ans+=query(d+1,i+base[d]*(x-1));
        for (int x=a[d];x>0;x-=x&-x)
            ans-=query(d+1,i+base[d]*(x-1));
        return ans;
    }
}
int main()
{
    scan(N); scan(Q);
    base[0] = 1;
    for (int i = 0; i < N; ++i)
    {
        scan(l[i]);
        base[i + 1] = base[i] * l[i];
    }
    int temp;
    for (int i = 0; i < Q; ++i)
    {
        scan(q);
        if (!(q - 1))
        {
            int index = 0;
            for (int j = 0; j < N; ++j)
            {
                scan(a[j]);
                index += (a[j] - 1) * base[j];
            }
            scan(v);
            temp = v;
            v -= value[index];
            value[index] = temp;
            update(0, 0);
        }
        else
        {
            for (int j = 0; j < N; ++j)
            {
                scan(a[j]);
                a[j]--;
            }
            for (int j = 0; j < N; ++j)
            {
                scan(b[j]);
            }
            int ans = 0;
            printf("%d\n", query(0, 0));
        }
    }
}